#ifndef APPA_H
#define APPA_H

#include "IAudioListener.h"
#include <iostream>

class AppA : public IAudioListener {
public:
    void onVolumeChanged(int volume) override;
};

#endif
