#include "VideoPlayer.h"
#include <iostream>
VideoPlayer::VideoPlayer() : currentTimestamp(0.0), isPlaying(false) {}
VideoPlayer::~VideoPlayer() {}
bool VideoPlayer::loadVideo(const std::string& filePath) {
    currentFilePath = filePath;
    std::cout << "Loading video: " << currentFilePath << std::endl;
    return true;
}
void VideoPlayer::play() {
    isPlaying = true;
    std::cout << "Video Playing..." << std::endl;
}
void VideoPlayer::pause() {
    isPlaying = false;
    std::cout << "Video Paused." << std::endl;
}
void VideoPlayer::seek(double seconds) {
    currentTimestamp = seconds;
    std::cout << "Seeked to: " << currentTimestamp << " seconds." << std::endl;
}
double VideoPlayer::getCurrentTimestamp() const {
    return currentTimestamp;
}