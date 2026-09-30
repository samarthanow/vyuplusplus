#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMediaPlayer>
#include <QAudioOutput>

#include "src/video/VideoPlayer.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void openVideo();
    void togglePlayPause();
    void stopVideo();
    void seekVideo(int position);
    void updateTimestamp();
    void updatePosition(qint64 position);
    void updateDuration(qint64 duration);

private:
    Ui::MainWindow *ui;

    VideoPlayer *videoPlayer;
    bool m_isSeeking = false;
};

#endif