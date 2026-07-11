#include "Device.h"

Device::Device() {
    deviceName = "Unknown";
}

Device::Device(string name) {
    deviceName = name;
}

Device::Device(const Device& obj) {
    deviceName = obj.deviceName;
}

void Device::setDeviceName(string name) {
    deviceName = name;
}

string Device::getDeviceName() const {
    return deviceName;
}

void Device::showDevice() {
    cout << "Device Name: " << deviceName << endl;
}

Device::~Device() {}
