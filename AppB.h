#ifndef APPB_H
#define APPB_H

#include "IAudioListener.h"
#include <iostream>

class AppB : public IAudioListener {
public:
    void onVolumeChanged(int volume) override;
};

#endif
