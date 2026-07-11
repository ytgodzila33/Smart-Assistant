#include "PersonalTask.h"

PersonalTask::PersonalTask() : Task() {}

PersonalTask::PersonalTask(string t, int p) : Task(t, p) {}

void PersonalTask::displayTask() {
    cout << "Personal Task: " << title << endl;
}

void PersonalTask::completeTask() {
    cout << "Personal Task Completed" << endl;
}
