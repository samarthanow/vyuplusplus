#include "VideoPlayer.h"

#include <QUrl>

VideoPlayer::VideoPlayer(QObject *parent)
    : QObject(parent)
{
    m_mediaPlayer = new QMediaPlayer(this);
    m_audioOutput = new QAudioOutput(this);

    m_mediaPlayer->setAudioOutput(m_audioOutput);

    connect(m_mediaPlayer,
            &QMediaPlayer::positionChanged,
            this,
            &VideoPlayer::positionChanged);

    connect(m_mediaPlayer,
            &QMediaPlayer::durationChanged,
            this,
            &VideoPlayer::durationChanged);
}


void VideoPlayer::setVideoOutput(QVideoWidget *videoWidget)
{
    m_mediaPlayer->setVideoOutput(videoWidget);
}

bool VideoPlayer::loadVideo(const QString &filePath)
{
    m_mediaPlayer->setSource(QUrl::fromLocalFile(filePath));
    return true;
}

void VideoPlayer::play()
{
    m_mediaPlayer->play();
}

void VideoPlayer::pause()
{
    m_mediaPlayer->pause();
}

void VideoPlayer::stop()
{
    m_mediaPlayer->stop();
}

void VideoPlayer::seek(qint64 position)
{
    m_mediaPlayer->setPosition(position);
}

qint64 VideoPlayer::position() const
{
    return m_mediaPlayer->position();
}

qint64 VideoPlayer::duration() const
{
    return m_mediaPlayer->duration();
}