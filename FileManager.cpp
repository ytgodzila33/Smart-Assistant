#include "FileManager.h"

FileManager::FileManager()
{}

// ================= USERS =================

void FileManager::saveUsers(string data)
{
    ofstream file("data/users.txt", ios::app);
    file << data << endl;
    file.close();
}

void FileManager::readUsers()
{
    ifstream file("data/users.txt");
    string line;

    cout << "\n--- USERS DATABASE ---" << endl;

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= TASKS =================

void FileManager::saveTasks(string data)
{
    ofstream file("data/tasks.txt", ios::app);
    file << data << endl;
    file.close();
}

void FileManager::readTasks()
{
    ifstream file("data/tasks.txt");
    string line;

    cout << "\n--- TASK DATABASE ---" << endl;

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= REMINDERS =================

void FileManager::saveReminders(string data)
{
    ofstream file("data/reminders.txt", ios::app);
    file << data << endl;
    file.close();
}

void FileManager::readReminders()
{
    ifstream file("data/reminders.txt");
    string line;

    cout << "\n--- REMINDERS DATABASE ---" << endl;

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= NOTES =================

void FileManager::saveNotes(string data)
{
    ofstream file("data/notes.txt", ios::app);
    file << data << endl;
    file.close();
}

void FileManager::readNotes()
{
    ifstream file("data/notes.txt");
    string line;

    cout << "\n--- NOTES DATABASE ---" << endl;

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= ACTIVITY =================

void FileManager::saveActivity(string data)
{
    ofstream file("data/activitylog.txt", ios::app);
    file << data << endl;
    file.close();
}

void FileManager::readActivity()
{
    ifstream file("data/activitylog.txt");
    string line;

    cout << "\n--- ACTIVITY LOG ---" << endl;

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

FileManager::~FileManager()
{}