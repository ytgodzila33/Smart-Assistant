#include "Reminder.h"

Reminder::Reminder() {
    text = "None";
}

Reminder::Reminder(string t) {
    text = t;
}

Reminder::Reminder(const Reminder& obj) {
    text = obj.text;
}

void Reminder::setText(string t) {
    text = t;
}

string Reminder::getText() const {
    return text;
}

void Reminder::display() {
    cout << "Reminder: " << text << endl;
}

Reminder::~Reminder() {}