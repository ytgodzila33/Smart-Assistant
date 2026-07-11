#ifndef TASK_H
#define TASK_H

#include <iostream>
#include <string>

using namespace std;

class Task {
protected:
    string title;
    int priority;

public:
    Task();
    Task(string, int);
    Task(const Task&);

    virtual void displayTask() = 0;
    virtual void completeTask() = 0;

    bool operator>=(Task&);

    virtual ~Task();
};

#endif