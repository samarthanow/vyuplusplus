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
    ui->seekSlider->setValue(static_cast<int>(position));

    qint64 seconds = position / 1000;

    ui->timestampLabel->setText(
        QString("%1:%2")
            .arg(seconds / 60, 2, 10, QChar('0'))
            .arg(seconds % 60, 2, 10, QChar('0'))
    );
}

void MainWindow::updateDuration(qint64 duration)
{
    ui->seekSlider->setRange(0, static_cast<int>(duration));
}