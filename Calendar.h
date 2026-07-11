#include <iostream>
#include <string>
using namespace std;

class Calendar {
private:
    string eventName;

public:
    Calendar();
    Calendar(string);
    Calendar(const Calendar&);

    void addEvent(string);
    void showEvent();

    ~Calendar();
};
