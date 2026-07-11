#include <iostream>
#include <string>
using namespace std;

class DatabaseSimulator {
private:
    string* records;
    int size;

public:
    DatabaseSimulator();
    DatabaseSimulator(int);
    DatabaseSimulator(const DatabaseSimulator&);

    void addRecord(int, string);
    void display();

    ~DatabaseSimulator();
};
