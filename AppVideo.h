#ifndef APPVIDEO_H
#define APPVIDEO_H

#include "IAudioListener.h"

#include <iostream>

class AppVideo : public IAudioListener {
public:
    void onVolumeChanged(int volume) override;
    void onMuteStateChanged(bool isMuted) override;

    void init();

};

#endif
