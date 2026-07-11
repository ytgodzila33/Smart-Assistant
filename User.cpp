#include "User.h"

int User::totalUsers = 0;

User::User() {
    id = 0;
    name = "Unknown";
    email = "none";
    password = "none";
    note = new char[10];
    note[0] = '\0';
    totalUsers++;
}

User::User(int i, string n, string e, string p, const char* txt) {
    id = i;
    name = n;
    email = e;
    password = p;

    int len = 0;
    while (txt[len] != '\0')
        len++;

    note = new char[len + 1];

    for (int i = 0; i <= len; i++)
        note[i] = txt[i];

    totalUsers++;
}

User::User(const User& obj) {
    id = obj.id;
    name = obj.name;
    email = obj.email;
    password = obj.password;

    int len = 0;
    while (obj.note[len] != '\0')
        len++;

    note = new char[len + 1];

    for (int i = 0; i <= len; i++)
        note[i] = obj.note[i];
}

User& User::operator=(const User& obj) {
    if (this != &obj) {
        delete[] note;

        id = obj.id;
        name = obj.name;
        email = obj.email;
        password = obj.password;

        int len = 0;
        while (obj.note[len] != '\0')
            len++;

        note = new char[len + 1];

        for (int i = 0; i <= len; i++)
            note[i] = obj.note[i];
    }

    return *this;
}

void User::setId(int i) {
    id = i;
}

void User::setName(string n) {
    name = n;
}

void User::setEmail(string e) {
    email = e;
}

void User::setPassword(string p) {
    password = p;
}

void User::setNote(const char* txt) {
    delete[] note;

    int len = 0;
    while (txt[len] != '\0')
        len++;

    note = new char[len + 1];

    for (int i = 0; i <= len; i++)
        note[i] = txt[i];
}

int User::getId() const {
    return id;
}

string User::getName() const {
    return name;
}

string User::getEmail() const {
    return email;
}

string User::getPassword() const {
    return password;
}

char* User::getNote() const {
    return note;
}

bool User::operator==(User& obj) {
    return email == obj.email;
}

ostream& operator<<(ostream& out, User& obj) {
    out << obj.id << " " << obj.name << " " << obj.email;
    return out;
}

istream& operator>>(istream& in, User& obj) {
    in >> obj.id >> obj.name >> obj.email >> obj.password;
    return in;
}

void User::display() {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Email: " << email << endl;
    cout << "Note: " << note << endl;
}

User::~User() {
    delete[] note;
}
