#include "Task.h"

class PersonalTask : public Task {
public:
    PersonalTask();
    PersonalTask(string, int);

    void displayTask();
    void completeTask();
};
