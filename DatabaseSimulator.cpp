#include "DatabaseSimulator.h"

DatabaseSimulator::DatabaseSimulator() {
    size = 5;
    records = new string[size];
}

DatabaseSimulator::DatabaseSimulator(int s) {
    size = s;
    records = new string[size];
}

DatabaseSimulator::DatabaseSimulator(const DatabaseSimulator& obj) {
    size = obj.size;
    records = new string[size];

    for (int i = 0; i < size; i++)
        records[i] = obj.records[i];
}

void DatabaseSimulator::addRecord(int index, string data) {
    if (index >= 0 && index < size)
        records[index] = data;
}

void DatabaseSimulator::display() {
    for (int i = 0; i < size; i++)
        cout << records[i] << endl;
}

DatabaseSimulator::~DatabaseSimulator() {
    delete[] records;
}
