#include "MainWindow.h"
#include "ui_mainwindow.h"

#include <QFileDialog>
#include <QSlider>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , videoPlayer(new VideoPlayer(this))
{
    ui->setupUi(this);

    //  QVideoWidget already created in Qt Designer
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
            &QSlider::sliderPressed,
            this,
            [this]() { m_isSeeking = true; });

    connect(ui->seekSlider,
            &QSlider::sliderReleased,
            this,
            [this]() {
                m_isSeeking = false;
                seekVideo(ui->seekSlider->value());
            });

    // Update slider while video plays
    connect(videoPlayer,
        &VideoPlayer::positionChanged,
        this,
        &MainWindow::updatePosition);

    connect(videoPlayer,
        &VideoPlayer::durationChanged,
        this,
        &MainWindow::updateDuration);

    connect(videoPlayer,
        &VideoPlayer::playingChanged,
        this,
        [this](bool playing) {
            ui->playButton->setText(playing ? "⏸" : "▶");
        });

    connect(videoPlayer,
        &VideoPlayer::errorOccurred,
        this,
        [this](const QString &message) {
            statusBar()->showMessage(message, 5000);
        });

    ui->seekSlider->setEnabled(false);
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

    if (!videoPlayer->loadVideo(fileName))
        statusBar()->showMessage("Unable to open the selected video file.", 5000);
}

void MainWindow::togglePlayPause()
{
    if (videoPlayer->isPlaying())
        videoPlayer->pause();
    else
        videoPlayer->play();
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
    if (!m_isSeeking)
        ui->seekSlider->setValue(static_cast<int>(position));

    updateTimestamp();
}

void MainWindow::updateTimestamp()
{
    const qint64 positionSeconds = videoPlayer->position() / 1000;
    const qint64 durationSeconds = videoPlayer->duration() / 1000;
    const auto formatTime = [](qint64 seconds) {
        return QString("%1:%2")
            .arg(seconds / 60, 2, 10, QChar('0'))
            .arg(seconds % 60, 2, 10, QChar('0'));
    };

    ui->timestampLabel->setText(
        QString("%1 / %2").arg(formatTime(positionSeconds), formatTime(durationSeconds)));
}

void MainWindow::updateDuration(qint64 duration)
{
    ui->seekSlider->setRange(0, static_cast<int>(duration));
    ui->seekSlider->setEnabled(duration > 0);
    updateTimestamp();
}