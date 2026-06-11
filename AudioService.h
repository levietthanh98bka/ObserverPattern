#ifndef AUDIOSERVICE_H
#define AUDIOSERVICE_H

#include <vector>
#include "IAudioListener.h"
#include <functional>

struct AudioEffect {
    int qli;
    int fader;
    int balance;
    AudioEffect() : qli(0), fader(0), balance(0) {}
    AudioEffect(int q, int f, int b) : qli(q), fader(f), balance(b) {}
};

class AudioService {
public:
    static AudioService& getInstance()
    {
        static AudioService instance;
        return instance;
    }
    /**
     * @brief Register a listener for audio events
     * @param listener The listener to be registered
     */
    void registerListener(IAudioListener* listener);

    void setVolume(int volume);
    int getVolume() const;
    
    void setMute(bool mute);
    bool isMuted() const;

    // other way to set audio effects
    /**
     * @brief Subscribe to audio effect changes
     * @param listener The listener function to be called when audio effect changes
     */
    void subscribe(std::function<void(const AudioEffect&)> listener);

    void setQli(int qli);
    void setFader(int fader);
    void setBalance(int balance);

private:
    AudioService() = default;
    AudioService(const AudioService&) = delete;
    AudioService& operator=(const AudioService&) = delete;
    void notifyVolumeChanged();
    void notifyMuteStateChanged();
    void notifyAudioEffectChanged();


private:
    int volume_{0};
    bool isMuted_{false};

    AudioEffect audioEffect_;
    std::vector<IAudioListener*> listeners_;
    std::vector<std::function<void(const AudioEffect&)>> audioEffectListeners_;
};

#endif
