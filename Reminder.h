#include <iostream>
#include <string>
using namespace std;

class Reminder {
private:
    string text;

public:
    Reminder();
    Reminder(string);
    Reminder(const Reminder&);

    void setText(string);
    string getText() const;

    void display();
    ~Reminder();
};
