#include <iostream>
#include <string>
#include "Device.h"
using namespace std;

class Notification : virtual public Device {
public:
    Notification();
    void sendNotification(string);
};
