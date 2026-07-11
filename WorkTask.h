#ifndef WORKTASK_H
#define WORKTASK_H

#include "Task.h"

class WorkTask : public Task {
public:
    WorkTask();
    WorkTask(string, int);

    void displayTask();
    void completeTask();
};

#endif