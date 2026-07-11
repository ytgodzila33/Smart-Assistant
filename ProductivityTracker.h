#include <iostream>
using namespace std;

class ProductivityTracker {
private:
    int completed;

public:
    ProductivityTracker();
    ProductivityTracker(int);

    void addCompleted();
    void display();

    ~ProductivityTracker();
};
