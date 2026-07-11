#include "Settings.h"

Settings::Settings() {
    theme = "Light";
}

Settings::Settings(string t) {
    theme = t;
}

void Settings::setTheme(string t) {
    theme = t;
}

string Settings::getTheme() const {
    return theme;
}

Settings::~Settings() {}
