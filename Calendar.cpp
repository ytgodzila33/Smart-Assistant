#include "Calendar.h"

Calendar::Calendar() {
    eventName = "None";
}

Calendar::Calendar(string e) {
    eventName = e;
}

Calendar::Calendar(const Calendar& obj) {
    eventName = obj.eventName;
}

void Calendar::addEvent(string e) {
    eventName = e;
}

void Calendar::showEvent() {
    cout << "Event: " << eventName << endl;
}

Calendar::~Calendar() {}