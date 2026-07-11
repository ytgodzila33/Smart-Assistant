# Smart Assistant System

## Object-Oriented Programming (OOP) Final Term Project

**Course:** Object-Oriented Programming (C++)
**Instructor:** Afham Nazir
**Language:** C++
**IDE:** Microsoft Visual Studio / Visual Studio Insiders

---

# Project Description

The **Smart Assistant System** is a console-based productivity management application developed using Object-Oriented Programming (OOP) concepts in C++. The project demonstrates the practical implementation of fundamental OOP principles by providing features such as user management, task management, reminders, notes, activity logs, and persistent file storage.

The application is menu-driven and allows users to interact with the system through runtime input while validating incorrect data types to improve reliability and user experience.

---

# Features

* User Management

  * Add New User
  * Display All Users
  * Search User
  * Update User Information

* Task Management

  * Add Tasks
  * Display Tasks

* Reminder Management

  * Add Reminders
  * Display Reminders

* Notes Management

  * Add Notes
  * Display Notes

* Activity Log

  * Store and Display User Activities

* Database Management

  * Save Data into Text Files
  * Read Data from Files

* Deep Copy Demonstration

* Runtime Input Validation

* Menu Driven Interface

---

# OOP Concepts Implemented

| Concept           | Implementation                                                  |
| ----------------- | --------------------------------------------------------------- |
| Classes & Objects | More than 17 interconnected classes                             |
| Encapsulation     | Private data members with Getter and Setter functions           |
| Inheritance       | Single, Multiple and Multi-Level Inheritance                    |
| Polymorphism      | Function Overriding, Virtual Functions and Operator Overloading |
| Abstraction       | Abstract Base Class (`Task`)                                    |
| Constructors      | Default, Parameterized and Copy Constructors                    |
| Destructor        | Proper cleanup of dynamically allocated memory                  |
| Dynamic Memory    | `new` and `delete`                                              |
| File Handling     | Persistent storage using text files                             |
| Friend Function   | Implemented where required                                      |
| Arrays of Objects | User storage                                                    |
| Object Pointers   | Used where required                                             |

---

# Project Structure

```text
SmartAssistantSystem/
│
├── main.cpp
│
├── User.h
├── User.cpp
│
├── UserProfile.h
├── UserProfile.cpp
│
├── Task.h
├── Task.cpp
│
├── PersonalTask.h
├── PersonalTask.cpp
│
├── WorkTask.h
├── WorkTask.cpp
│
├── Reminder.h
├── Reminder.cpp
│
├── Calendar.h
├── Calendar.cpp
│
├── Note.h
├── Note.cpp
│
├── Schedule.h
├── Schedule.cpp
│
├── AIRecommendation.h
├── AIRecommendation.cpp
│
├── Authentication.h
├── Authentication.cpp
│
├── Settings.h
├── Settings.cpp
│
├── SmartAssistant.h
├── SmartAssistant.cpp
│
├── FileManager.h
├── FileManager.cpp
│
├── UserActivityLog.h
├── UserActivityLog.cpp
│
├── VoiceCommand.h
├── VoiceCommand.cpp
│
├── Notification.h
├── Notification.cpp
│
├── AIEngine.h
├── AIEngine.cpp
│
├── ProductivityTracker.h
├── ProductivityTracker.cpp
│
├── ReportGenerator.h
├── ReportGenerator.cpp
│
└── data/
    ├── users.txt
    ├── tasks.txt
    ├── reminders.txt
    ├── notes.txt
    └── activitylog.txt
```

---

# Database Files

The project uses simple text files as its database.

| File            | Purpose                 |
| --------------- | ----------------------- |
| users.txt       | Stores user information |
| tasks.txt       | Stores tasks            |
| reminders.txt   | Stores reminders        |
| notes.txt       | Stores notes            |
| activitylog.txt | Stores activity history |

---

# Menu Options

1. Add New User
2. Display All Users
3. Search User
4. Update User
5. Add Task
6. Display Tasks
7. Add Reminder
8. Display Reminders
9. Add Note
10. Display Notes
11. Display Activity Log
12. Display Complete Database
13. Deep Copy User Demonstration
14. Exit

---

# Input Validation

The system validates user input during runtime.

* Accepts only numeric values where integers are required.
* Rejects invalid data types using `cin.fail()`.
* Prevents empty string input.
* Prompts the user until valid input is entered.

---

# Requirements

* Microsoft Visual Studio 2022 / Visual Studio Insiders
* C++17 or later
* Standard C++ Libraries

  * iostream
  * string
  * fstream
  * limits

---

# How to Run

1. Open the project in Visual Studio.
2. Ensure the **data** folder exists in the project directory.
3. Build the solution.
4. Run the application.
5. Use the menu to interact with the Smart Assistant System.

---

# Learning Outcomes

This project demonstrates:

* Software design using Object-Oriented Programming
* Class relationships and modular programming
* Runtime data validation
* Dynamic memory management
* Persistent data storage using files
* Code reusability through inheritance and polymorphism

---

# Future Enhancements

* Graphical User Interface (GUI)
* User Authentication with encrypted passwords
* Database integration using MySQL or SQLite
* Search and filtering features
* Role-based access control
* Task prioritization and notifications
* Cloud synchronization
* AI-powered scheduling and recommendations

---

# Authors

**Abdul Rehman Tahir**

University of Central Punjab (UCP)

Course: Object-Oriented Programming (C++)

---

# License

This project was developed for academic purposes as a Final Term Project for the Object-Oriented Programming course at the University of Central Punjab.
