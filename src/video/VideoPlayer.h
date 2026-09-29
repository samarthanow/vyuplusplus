#ifndef VIDEOPLAYER_H
#define VIDEOPLAYER_H
#include <string>
class VideoPlayer {
public:
    VideoPlayer();
    ~VideoPlayer();
    bool loadVideo(const std::string& filePath);
    void play();
    void pause();
    void seek(double seconds);
    double getCurrentTimestamp() const;
private:
    std::string currentFilePath;
    double currentTimestamp;
    bool isPlaying;
};
#endif 