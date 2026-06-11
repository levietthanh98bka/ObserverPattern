#include "AppVideo.h"
#include "AudioService.h"

void AppVideo::onVolumeChanged(int volume)
{
    std::cout << "[AppVideo] onVolumeChanged = " << volume << "\n";
}

void AppVideo::onMuteStateChanged(bool isMuted)
{
    std::cout << "[AppVideo] onMuteStateChanged = " << (isMuted ? "Muted" : "Unmuted") << "\n";
}

void AppVideo::init()
{
    std::cout << "[AppVideo] Initialized\n";
    AudioService::getInstance().registerListener(this);
}
