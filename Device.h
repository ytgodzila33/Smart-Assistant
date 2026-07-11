#ifndef DEVICE_H
#define DEVICE_H

#include <iostream>
#include <string>
using namespace std;

class Device {
private:
    string deviceName;

public:
    Device();
    Device(string);
    Device(const Device&);
    void setDeviceName(string);
    string getDeviceName() const;
    virtual void showDevice();
    virtual ~Device();
};

#endif
