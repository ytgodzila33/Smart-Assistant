#include <iostream>
#include <string>
using namespace std;

class User {
private:
    int id;
    string name;
    string email;
    string password;
    char* note;

public:
    static int totalUsers;

    User();
    User(int, string, string, string, const char*);
    User(const User&);
    User& operator=(const User&);

    void setId(int);
    void setName(string);
    void setEmail(string);
    void setPassword(string);
    void setNote(const char*);

    int getId() const;
    string getName() const;
    string getEmail() const;
    string getPassword() const;
    char* getNote() const;

    friend ostream& operator<<(ostream&, User&);
    friend istream& operator>>(istream&, User&);

    bool operator==(User&);

    void display();
    ~User();
};
