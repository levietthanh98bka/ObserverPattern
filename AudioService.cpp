#include "AudioService.h"
#include <iostream>

void AudioService::registerListener(IAudioListener *listener)
{
    listeners_.push_back(listener);
}

void AudioService::setVolume(int volume)
{
    volume_ = volume;
    std::cout << "[Service] setVolume = " << volume_ << "\n";
    notifyVolumeChanged();
}

int AudioService::getVolume() const
{
    return volume_;
}

void AudioService::setMute(bool mute)
{
    isMuted_ = mute;
    std::cout << "[Service] setMute = " << (isMuted_ ? "Muted" : "Unmuted") << "\n";
    notifyMuteStateChanged();
}

bool AudioService::isMuted() const
{
    return isMuted_;
}

void AudioService::notifyVolumeChanged()
{
    for (auto* listener : listeners_)
    {
        if (listener)
            listener->onVolumeChanged(volume_);
    }
}

void AudioService::notifyMuteStateChanged()
{
    for (auto* listener : listeners_)
    {
        if (listener)
            listener->onMuteStateChanged(isMuted_);
    }
}


void AudioService::subscribe(std::function<void(const AudioEffect &)> listener)
{
    audioEffectListeners_.push_back(listener);
}

void AudioService::notifyAudioEffectChanged()
{
    for (const auto& listener : audioEffectListeners_)
    {
        listener(audioEffect_);
    }
}

void AudioService::setQli(int qli)
{
    audioEffect_.qli = qli;
    notifyAudioEffectChanged();
}

void AudioService::setFader(int fader)
{
    audioEffect_.fader = fader;
    notifyAudioEffectChanged();
}

void AudioService::setBalance(int balance)
{
    audioEffect_.balance = balance;
    notifyAudioEffectChanged();
}


