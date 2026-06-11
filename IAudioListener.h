#ifndef IAUDIOLISTENER_H
#define IAUDIOLISTENER_H
struct AudioEffect;
class IAudioListener {
public:
    virtual ~IAudioListener() = default;
    virtual void onVolumeChanged(int volume) = 0;
    virtual void onMuteStateChanged(bool isMuted) = 0;
};

#endif
