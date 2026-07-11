#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class FileManager
{
public:

    FileManager();

    void saveUsers(string data);
    void readUsers();

    void saveTasks(string data);
    void readTasks();

    void saveReminders(string data);
    void readReminders();

    void saveNotes(string data);
    void readNotes();

    void saveActivity(string data);
    void readActivity();

    ~FileManager();
};

#endif