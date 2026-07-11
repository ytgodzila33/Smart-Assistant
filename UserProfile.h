#include <iostream>
#include <string>
using namespace std;

class UserProfile {
private:
    string preference;
    int productivityScore;

public:
    UserProfile();
    UserProfile(string, int);
    UserProfile(const UserProfile&);

    void setPreference(string);
    void setProductivityScore(int);

    string getPreference() const;
    int getProductivityScore() const;

    void display();
    ~UserProfile();
};
