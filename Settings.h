#include <iostream>
#include <string>
using namespace std;

class Settings {
private:
    string theme;

public:
    Settings();
    Settings(string);

    void setTheme(string);
    string getTheme() const;

    ~Settings();
};
