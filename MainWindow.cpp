#include "MainWindow.h"
#include "ui_mainwindow.h"

#include <QFileDialog>
#include <QAbstractItemView>
#include <QHeaderView>
#include <QLayout>
#include <QLayoutItem>
#include <QMessageBox>
#include <QSignalBlocker>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , videoPlayer(new VideoPlayer(this))
    , timelineWidget(new TimelineWidget(this))
{
    ui->setupUi(this);

    while (QLayoutItem *item = ui->timelineCanvasLayout->takeAt(0)) {
        if (QLayout *childLayout = item->layout()) {
            while (QLayoutItem *child = childLayout->takeAt(0)) {
                if (QWidget *widget = child->widget())
                    delete widget;
                delete child;
            }
            delete childLayout;
        } else if (QWidget *widget = item->widget()) {
            delete widget;
        }
        delete item;
    }
    ui->timelineCanvasLayout->addWidget(timelineWidget);

    ui->annotationTable->setHorizontalHeaderLabels(
        {tr("Annotation"), tr("Start"), tr("End")});
    ui->annotationTable->horizontalHeader()->setSectionResizeMode(0, QHeaderView::Stretch);
    ui->annotationTable->horizontalHeader()->setSectionResizeMode(1, QHeaderView::Fixed);
    ui->annotationTable->horizontalHeader()->setSectionResizeMode(2, QHeaderView::Fixed);
    ui->annotationTable->setColumnWidth(1, 90);
    ui->annotationTable->setColumnWidth(2, 90);
    ui->annotationTable->verticalHeader()->setVisible(false);
    ui->annotationTable->setAlternatingRowColors(true);
    ui->annotationTable->setEditTriggers(QAbstractItemView::DoubleClicked);
    ui->annotationTable->verticalHeader()->setDefaultSectionSize(30);
    ui->startTimeValueLabel->setText(tr("Start: Not set"));
    ui->endTimeValueLabel->setText(tr("End: Not set"));

    // Use the QVideoWidget already created in Qt Designer
    videoPlayer->setVideoOutput(ui->videoDisplay);

    // Open Video menu/action
    connect(ui->actionOpen_VIdeo,
            &QAction::triggered,
            this,
            &MainWindow::openVideo);

    // Video controls
    connect(ui->playButton,
            &QPushButton::clicked,
            this,
            &MainWindow::togglePlayPause);

    connect(ui->stopButton,
            &QPushButton::clicked,
            this,
            &MainWindow::stopVideo);

    connect(ui->seekSlider,
            &QSlider::sliderMoved,
            this,
            &MainWindow::seekVideo);

    // Update slider while video plays
    connect(videoPlayer,
        &VideoPlayer::positionChanged,
        this,
        &MainWindow::updatePosition);

    connect(videoPlayer,
        &VideoPlayer::positionChanged,
        timelineWidget,
        &TimelineWidget::setPosition);

    connect(videoPlayer,
        &VideoPlayer::durationChanged,
        this,
        &MainWindow::updateDuration);
    
    connect(ui->addAnnotationButton,
            &QPushButton::clicked,
            this,
            &MainWindow::handleAddAnnotation);

    connect(ui->setStartButton,
            &QPushButton::clicked,
            this,
            &MainWindow::setStartTime);

    connect(ui->setEndButton,
            &QPushButton::clicked,
            this,
            &MainWindow::setEndTime);

        connect(ui->annotationTable,
            &QTableWidget::itemChanged,
            this,
            &MainWindow::handleAnnotationNameChanged);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::openVideo()
{
    QString fileName = QFileDialog::getOpenFileName(
        this,
        "Open Video",
        "",
        "Video Files (*.mp4 *.avi *.mkv *.mov)"
    );

    if (fileName.isEmpty())
        return;

    videoPlayer->loadVideo(fileName);
}

void MainWindow::togglePlayPause()
{
    static bool playing = false;

    if (playing)
    {
        videoPlayer->pause();
        ui->playButton->setText("▶");
    }
    else
    {
        videoPlayer->play();
        ui->playButton->setText("⏸");
    }

    playing = !playing;
}

void MainWindow::stopVideo()
{
    videoPlayer->stop();

    ui->playButton->setText("▶");
    ui->seekSlider->setValue(0);
}

void MainWindow::seekVideo(int position)
{
    videoPlayer->seek(position);
}

void MainWindow::updatePosition(qint64 position)
{
    if (!ui->seekSlider->isSliderDown()) {
        ui->seekSlider->setValue(static_cast<int>(position));
    }
    qint64 totalSeconds = position / 1000;
    qint64 hours = totalSeconds / 3600;
    qint64 minutes = (totalSeconds % 3600) / 60;
    qint64 seconds = totalSeconds % 60;
    qint64 milliseconds = position % 1000;
    QString timestampStr;
    if (hours > 0) {
        timestampStr = QString("%1:%2:%3")
            .arg(hours, 2, 10, QChar('0'))
            .arg(minutes, 2, 10, QChar('0'))
            .arg(seconds, 2, 10, QChar('0'));
    } else {
        timestampStr = QString("%1:%2.%3")
            .arg(minutes, 2, 10, QChar('0'))
            .arg(seconds, 2, 10, QChar('0'))
            .arg(milliseconds, 3, 10, QChar('0'));
    }
    ui->timestampLabel->setText(timestampStr);
}

void MainWindow::updateDuration(qint64 duration)
{
    ui->seekSlider->setRange(0, static_cast<int>(duration));
    timelineWidget->setDuration(duration);
}

// Helper function to format timestamp
QString formatTimestamp(qint64 position)
{
    qint64 totalSeconds = position / 1000;
    qint64 hours = totalSeconds / 3600;
    qint64 minutes = (totalSeconds % 3600) / 60;
    qint64 seconds = totalSeconds % 60;
    qint64 milliseconds = position % 1000;

    if (hours > 0) {
        return QString("%1:%2:%3")
            .arg(hours, 2, 10, QChar('0'))
            .arg(minutes, 2, 10, QChar('0'))
            .arg(seconds, 2, 10, QChar('0'));
    } else {
        return QString("%1:%2.%3")
            .arg(minutes, 2, 10, QChar('0'))
            .arg(seconds, 2, 10, QChar('0'))
            .arg(milliseconds, 3, 10, QChar('0'));
    }
}

void MainWindow::setStartTime()
{
    currentStartTime = videoPlayer->position();
    hasStartTime = true;
    ui->startTimeValueLabel->setText(tr("Start: %1").arg(formatTimestamp(currentStartTime)));
}

void MainWindow::setEndTime()
{
    currentEndTime = videoPlayer->position();
    hasEndTime = true;
    ui->endTimeValueLabel->setText(tr("End: %1").arg(formatTimestamp(currentEndTime)));
}

void MainWindow::handleAddAnnotation()
{
    if (!hasStartTime || !hasEndTime) {
        QMessageBox::warning(
            this,
            tr("Annotation time missing"),
            tr("Set both Start and End before adding an annotation."));
        return;
    }

    if (currentEndTime <= currentStartTime) {
        QMessageBox::warning(
            this,
            tr("Invalid annotation interval"),
            tr("End must be later than Start. Set End again at a later position."));
        return;
    }

    const QString name = tr("Annotation %1").arg(annotations.size() + 1);
    annotations.append({name, currentStartTime, currentEndTime});
    const int row = annotations.size() - 1;

    const QSignalBlocker blocker(ui->annotationTable);
    ui->annotationTable->insertRow(row);
    ui->annotationTable->setItem(
        row, 0,
        new QTableWidgetItem(name)
    );
    auto *startItem = new QTableWidgetItem(formatTimestamp(annotations[row].startTime));
    startItem->setFlags(startItem->flags() & ~Qt::ItemIsEditable);
    ui->annotationTable->setItem(row, 1, startItem);

    auto *endItem = new QTableWidgetItem(formatTimestamp(annotations[row].endTime));
    endItem->setFlags(endItem->flags() & ~Qt::ItemIsEditable);
    ui->annotationTable->setItem(row, 2, endItem);

    updateTimeline();

    currentStartTime = 0;
    currentEndTime = 0;
    hasStartTime = false;
    hasEndTime = false;
    ui->startTimeValueLabel->setText(tr("Start: Not set"));
    ui->endTimeValueLabel->setText(tr("End: Not set"));
}

void MainWindow::handleAnnotationNameChanged(QTableWidgetItem *item)
{
    if (!item || item->column() != 0)
        return;

    const int row = item->row();
    if (row < 0 || row >= annotations.size())
        return;

    QString name = item->text().trimmed();
    if (name.isEmpty()) {
        name = tr("Annotation %1").arg(row + 1);
        const QSignalBlocker blocker(ui->annotationTable);
        item->setText(name);
    }

    annotations[row].name = name;
    updateTimeline();
}

void MainWindow::updateTimeline()
{
    timelineWidget->setAnnotations(annotations);
}