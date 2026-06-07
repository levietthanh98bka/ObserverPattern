#ifndef AUDIOSERVICE_H
#define AUDIOSERVICE_H

#include <vector>
#include "IAudioListener.h"

class AudioService {
public:
    void registerListener(IAudioListener* listener);

    void setVolume(int volume);
    int getVolume() const;

private:
    void notifyVolumeChanged();

private:
    int volume_{0};
    std::vector<IAudioListener*> listeners_;
};

#endif
