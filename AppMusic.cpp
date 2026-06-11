#include "AppMusic.h"
#include "AudioService.h"

void AppMusic::onVolumeChanged(int volume)
{
    std::cout << "[AppMusic] onVolumeChanged = " << volume << "\n";
}

void AppMusic::onMuteStateChanged(bool isMuted)
{
    std::cout << "[AppMusic] onMuteStateChanged = " << (isMuted ? "Muted" : "Unmuted") << "\n";
}

void AppMusic::onAudioEffectChanged(const AudioEffect &effect)
{
    std::cout << "[AppMusic] onAudioEffectChanged = QLI: " << effect.qli
              << ", Fader: " << effect.fader
              << ", Balance: " << effect.balance << "\n";
}

void AppMusic::init()
{
    std::cout << "[AppMusic] Initialized\n";
    AudioService::getInstance().registerListener(this);
    AudioService::getInstance().subscribe([this](const AudioEffect& effect) {
        onAudioEffectChanged(effect);
    });
}
