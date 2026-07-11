#include "Task.h"

Task::Task() {
    title = "Unknown";
    priority = 0;
}

Task::Task(string t, int p) {
    title = t;
    priority = p;
}

Task::Task(const Task& obj) {
    title = obj.title;
    priority = obj.priority;
}

bool Task::operator>=(Task& obj) {
    return priority >= obj.priority;
}

Task::~Task() {}
