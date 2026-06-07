#include "AudioService.h"
#include "AppA.h"
#include "AppB.h"

int main()
{
    AudioService service;

    AppA a;
    AppB b;

    service.registerListener(&a);
    service.registerListener(&b);

    service.setVolume(30);
    service.setVolume(80);

    return 0;
}
