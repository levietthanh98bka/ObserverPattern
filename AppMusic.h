#ifndef APPMUSIC_H
#define APPMUSIC_H

#include "IAudioListener.h"
#include <iostream>

class AppMusic : public IAudioListener {
public:
    void onVolumeChanged(int volume) override;
    void onMuteStateChanged(bool isMuted) override;
    void onAudioEffectChanged(const AudioEffect& effect);

    void init();
};

#endif
