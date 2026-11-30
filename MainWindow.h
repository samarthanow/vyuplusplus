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
    void updatePosition(qint64 position);
    void updateDuration(qint64 duration);
    void setStartTime();
    void setEndTime();
    void handleAddAnnotation();

private:
    Ui::MainWindow *ui;

    VideoPlayer *videoPlayer;


    qint64 currentStartTime = 0;
    qint64 currentEndTime = 0;
};

#endif