#include "TimelineWidget.h"

#include <QFontMetrics>
#include <QPainter>
#include <QPaintEvent>

#include <algorithm>
#include <cmath>

namespace
{
constexpr int rulerHeight = 30;
constexpr int trackHeight = 36;
constexpr int leftMargin = 44;
constexpr int rightMargin = 12;

QString formatRulerTime(qint64 milliseconds)
{
    qint64 totalSeconds = milliseconds / 1000;
    qint64 hours = totalSeconds / 3600;
    qint64 minutes = (totalSeconds % 3600) / 60;
    qint64 seconds = totalSeconds % 60;

    if (hours > 0) {
        return QStringLiteral("%1:%2:%3")
            .arg(hours)
            .arg(minutes, 2, 10, QChar('0'))
            .arg(seconds, 2, 10, QChar('0'));
    }

    return QStringLiteral("%1:%2")
        .arg(minutes)
        .arg(seconds, 2, 10, QChar('0'));
}

qint64 rulerInterval(qint64 duration, int plotWidth)
{
    if (duration <= 0 || plotWidth <= 0)
        return 1000;

    double targetSeconds = (static_cast<double>(duration) / 1000.0)
        * 90.0 / static_cast<double>(plotWidth);
    double magnitude = std::pow(10.0, std::floor(std::log10(targetSeconds)));
    double scaled = targetSeconds / magnitude;
    double intervalSeconds = scaled <= 1.0 ? 1.0
        : scaled <= 2.0 ? 2.0
        : scaled <= 5.0 ? 5.0
        : 10.0;

    return qMax<qint64>(1000, qRound64(intervalSeconds * magnitude * 1000.0));
}
}

TimelineWidget::TimelineWidget(QWidget *parent)
    : QWidget(parent)
{
    setMinimumHeight(110);
    setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    setAutoFillBackground(false);
}

void TimelineWidget::setDuration(qint64 duration)
{
    m_duration = qMax<qint64>(0, duration);
    m_position = qBound<qint64>(0, m_position, m_duration);
    update();
}

void TimelineWidget::setAnnotations(const QList<Annotation> &annotations)
{
    m_annotations = annotations;
    updateGeometry();
    update();
}

void TimelineWidget::setPosition(qint64 position)
{
    m_position = qBound<qint64>(0, position, m_duration);
    update();
}

QSize TimelineWidget::sizeHint() const
{
    return QSize(480, qMax(110, rulerHeight + m_annotations.size() * trackHeight + 12));
}

void TimelineWidget::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    painter.fillRect(rect(), QColor("#101C31"));

    const int plotRight = qMax(leftMargin + 1, width() - rightMargin);
    const int plotWidth = plotRight - leftMargin;
    const int trackTop = rulerHeight;
    const int timelineBottom = height() - 4;
    const QRect plotRect(leftMargin, trackTop, plotWidth, qMax(0, timelineBottom - trackTop));

    painter.setPen(QColor("#263A5C"));
    painter.drawLine(leftMargin, rulerHeight - 1, plotRight, rulerHeight - 1);

    if (m_duration > 0) {
        const qint64 interval = rulerInterval(m_duration, plotWidth);
        QFontMetrics metrics(painter.font());

        for (qint64 time = 0; time <= m_duration; time += interval) {
            const int x = leftMargin + qRound(
                static_cast<double>(time) / static_cast<double>(m_duration) * plotWidth);
            painter.setPen(QColor("#263A5C"));
            painter.drawLine(x, rulerHeight, x, timelineBottom);

            const QString label = formatRulerTime(time);
            const int labelWidth = metrics.horizontalAdvance(label);
            const int labelX = qBound(leftMargin, x - labelWidth / 2, plotRight - labelWidth);
            painter.setPen(QColor("#CBD5E1"));
            painter.drawText(labelX, 17, label);

            if (m_duration - time < interval)
                break;
        }

        if (m_duration % interval != 0) {
            const int x = plotRight;
            painter.setPen(QColor("#263A5C"));
            painter.drawLine(x, rulerHeight, x, timelineBottom);
            const QString label = formatRulerTime(m_duration);
            const int labelWidth = metrics.horizontalAdvance(label);
            painter.setPen(QColor("#CBD5E1"));
            painter.drawText(plotRight - labelWidth, 17, label);
        }
    } else {
        painter.setPen(QColor("#CBD5E1"));
        painter.drawText(leftMargin, 17, QStringLiteral("0:00"));
    }

    for (int index = 0; index < m_annotations.size(); ++index) {
        const int rowTop = trackTop + index * trackHeight;
        const int rowCenter = rowTop + trackHeight / 2;
        painter.setPen(QColor("#1D2D48"));
        painter.drawLine(leftMargin, rowTop + trackHeight - 1, plotRight, rowTop + trackHeight - 1);

        if (m_duration <= 0)
            continue;

        const Annotation &annotation = m_annotations[index];
        const qint64 start = qBound<qint64>(0, annotation.startTime, m_duration);
        const qint64 end = qBound<qint64>(start, annotation.endTime, m_duration);
        const qreal startX = leftMargin + static_cast<qreal>(start) / m_duration * plotWidth;
        const qreal endX = leftMargin + static_cast<qreal>(end) / m_duration * plotWidth;
        const QRectF block(startX, rowCenter - 11, qMax<qreal>(4, endX - startX), 22);

        painter.setPen(QPen(QColor("#547CAF"), 1));
        painter.setBrush(QColor("#29456D"));
        painter.drawRoundedRect(block, 4, 4);

        const QRect textRect = block.toRect().adjusted(7, 0, -5, 0);
        const QString label = QFontMetrics(painter.font()).elidedText(
            annotation.name, Qt::ElideRight, qMax(0, textRect.width()));
        if (!label.isEmpty()) {
            painter.setPen(QColor("#F8FAFC"));
            painter.drawText(textRect, Qt::AlignVCenter | Qt::AlignLeft, label);
        }
    }

    if (m_duration > 0) {
        const int playheadX = leftMargin + qRound(
            static_cast<double>(m_position) / static_cast<double>(m_duration) * plotWidth);
        painter.setPen(QPen(QColor("#F0A06A"), 2));
        painter.drawLine(playheadX, 2, playheadX, timelineBottom);
    }

    Q_UNUSED(plotRect);
}