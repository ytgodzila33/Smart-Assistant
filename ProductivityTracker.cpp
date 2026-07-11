#include "ProductivityTracker.h"

ProductivityTracker::ProductivityTracker() {
    completed = 0;
}

ProductivityTracker::ProductivityTracker(int c) {
    completed = c;
}

void ProductivityTracker::addCompleted() {
    completed++;
}

void ProductivityTracker::display() {
    cout << "Completed Tasks: " << completed << endl;
}

ProductivityTracker::~ProductivityTracker() {}
