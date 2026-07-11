#include "UserProfile.h"

UserProfile::UserProfile() {
    preference = "Default";
    productivityScore = 0;
}

UserProfile::UserProfile(string p, int s) {
    preference = p;
    productivityScore = s;
}

UserProfile::UserProfile(const UserProfile& obj) {
    preference = obj.preference;
    productivityScore = obj.productivityScore;
}

void UserProfile::setPreference(string p) {
    preference = p;
}

void UserProfile::setProductivityScore(int s) {
    productivityScore = s;
}

string UserProfile::getPreference() const {
    return preference;
}

int UserProfile::getProductivityScore() const {
    return productivityScore;
}

void UserProfile::display() {
    cout << "Preference: " << preference << endl;
    cout << "Score: " << productivityScore << endl;
}

UserProfile::~UserProfile() {}
