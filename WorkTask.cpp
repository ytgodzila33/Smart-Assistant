#include "WorkTask.h"

WorkTask::WorkTask() : Task() {}

WorkTask::WorkTask(string t, int p) : Task(t, p) {}

void WorkTask::displayTask() {
    cout << "Work Task: " << title << endl;
}

void WorkTask::completeTask() {
    cout << "Work Task Completed" << endl;
}
