#include "AudioService.h"
#include <iostream>

void AudioService::registerListener(IAudioListener* listener)
{
    listeners_.push_back(listener);
}

void AudioService::setVolume(int volume)
{
    volume_ = volume;
    std::cout << "[Service] Volume = " << volume_ << "\n";
    notifyVolumeChanged();
}

int AudioService::getVolume() const
{
    return volume_;
}

void AudioService::notifyVolumeChanged()
{
    for (auto* listener : listeners_)
    {
        if (listener)
            listener->onVolumeChanged(volume_);
    }
}
