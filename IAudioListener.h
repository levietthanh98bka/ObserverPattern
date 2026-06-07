#ifndef IAUDIOLISTENER_H
#define IAUDIOLISTENER_H

class IAudioListener {
public:
    virtual ~IAudioListener() = default;
    virtual void onVolumeChanged(int volume) = 0;
};

#endif
