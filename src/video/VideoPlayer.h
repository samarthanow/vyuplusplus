#ifndef VIDEOPLAYER_H
#define VIDEOPLAYER_H

#include <QObject>
#include <QString>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QVideoWidget>

class VideoPlayer : public QObject
{
    Q_OBJECT

public:
    explicit VideoPlayer(QObject *parent = nullptr);

    void setVideoOutput(QVideoWidget *videoWidget);

    bool loadVideo(const QString &filePath);

    void play();
    void pause();
    void stop();
    void seek(qint64 position);

    bool isPlaying() const;
    qint64 position() const;
    qint64 duration() const;

signals:
    void positionChanged(qint64 position);
    void durationChanged(qint64 duration);
    void playingChanged(bool playing);
    void errorOccurred(const QString &message);

private:
    QMediaPlayer *m_mediaPlayer;
    QAudioOutput *m_audioOutput;
};

#endif