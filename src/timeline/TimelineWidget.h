#ifndef TIMELINEWIDGET_H
#define TIMELINEWIDGET_H

#include <QList>
#include <QString>
#include <QWidget>

class TimelineWidget : public QWidget
{
    Q_OBJECT

public:
    struct Annotation
    {
        QString name;
        qint64 startTime;
        qint64 endTime;
    };

    explicit TimelineWidget(QWidget *parent = nullptr);

    void setDuration(qint64 duration);
    void setAnnotations(const QList<Annotation> &annotations);

public slots:
    void setPosition(qint64 position);

protected:
    void paintEvent(QPaintEvent *event) override;
    QSize sizeHint() const override;

private:
    qint64 m_duration = 0;
    qint64 m_position = 0;
    QList<Annotation> m_annotations;
};

#endif