#include <iostream>
#include <string>
#include "Device.h"
using namespace std;

class VoiceCommand : virtual public Device {
public:
    VoiceCommand();
    void processVoice(string);
};
