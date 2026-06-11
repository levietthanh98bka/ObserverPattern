#include "AudioService.h"
#include "AppMusic.h"
#include "AppVideo.h"
#include <memory>

int main()
{

    std::shared_ptr<AppMusic> a = std::make_shared<AppMusic>();
    a->init();
    std::shared_ptr<AppVideo> b = std::make_shared<AppVideo>();
    b->init();
    AudioService::getInstance().setVolume(50);
    AudioService::getInstance().setMute(true);
    AudioService::getInstance().setQli(5);
    AudioService::getInstance().setFader(3);
    AudioService::getInstance().setBalance(-2);
    return 0;
}
