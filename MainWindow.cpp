#include "MainWindow.h"
#include "ui_mainwindow.h"

#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , videoPlayer(new VideoPlayer(this))
{
    ui->setupUi(this);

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
        &VideoPlayer::durationChanged,
        this,
        &MainWindow::updateDuration);
    
    connect(ui->addAnnotationButton,
            &QPushButton::clicked,
            this,
            &MainWindow::handleAddAnnotation);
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
}

void MainWindow::handleAddAnnotation()
{
        qint64 currentPos = videoPlayer->position(); 
    qint64 totalSeconds = currentPos / 1000;
    qint64 minutes = totalSeconds / 60;
    qint64 seconds = totalSeconds % 60;
    qint64 milliseconds = currentPos % 1000;
    QString timeStr = QString("%1:%2.%3")
        .arg(minutes, 2, 10, QChar('0'))
        .arg(seconds, 2, 10, QChar('0'))
        .arg(milliseconds, 3, 10, QChar('0'));
    int row = ui->annotationTable->rowCount();
    ui->annotationTable->insertRow(row);
    ui->annotationTable->setItem(row, 0, new QTableWidgetItem("Annotation " + QString::number(row + 1)));
    ui->annotationTable->setItem(row, 1, new QTableWidgetItem(timeStr));
}