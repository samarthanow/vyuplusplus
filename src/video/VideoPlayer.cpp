#include "VideoPlayer.h"

#include <QFileInfo>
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

    connect(m_mediaPlayer,
            &QMediaPlayer::playbackStateChanged,
            this,
            [this](QMediaPlayer::PlaybackState state) {
                emit playingChanged(state == QMediaPlayer::PlayingState);
            });

    connect(m_mediaPlayer,
            &QMediaPlayer::errorOccurred,
            this,
            [this](QMediaPlayer::Error, const QString &message) {
                emit errorOccurred(message);
            });
}


void VideoPlayer::setVideoOutput(QVideoWidget *videoWidget)
{
    m_mediaPlayer->setVideoOutput(videoWidget);
}

bool VideoPlayer::loadVideo(const QString &filePath)
{
    const QFileInfo fileInfo(filePath);
    if (!fileInfo.exists() || !fileInfo.isFile())
        return false;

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
    if (m_mediaPlayer->source().isEmpty() || !m_mediaPlayer->isSeekable())
        return;

    position = qMax<qint64>(0, position);
    if (m_mediaPlayer->duration() > 0)
        position = qMin(position, m_mediaPlayer->duration());

    m_mediaPlayer->setPosition(position);
}

bool VideoPlayer::isPlaying() const
{
    return m_mediaPlayer->playbackState() == QMediaPlayer::PlayingState;
}

qint64 VideoPlayer::position() const
{
    return m_mediaPlayer->position();
}

qint64 VideoPlayer::duration() const
{
    return m_mediaPlayer->duration();
}