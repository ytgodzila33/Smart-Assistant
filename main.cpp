#include <iostream>
#include <string>


#include "User.h"
#include "UserProfile.h"

#include "PersonalTask.h"
#include "WorkTask.h"

#include "Reminder.h"
#include "Calendar.h"

#include "SmartAssistant.h"

#include "Authentication.h"
#include "Settings.h"

#include "Note.h"
#include "Schedule.h"

#include "AIRecommendation.h"

#include "UserActivityLog.h"

#include "FileManager.h"


using namespace std;



int main()
{


    cout << "====================================" << endl;
    cout << "   SMART ASSISTANT SYSTEM PROJECT   " << endl;
    cout << "====================================" << endl;



    // ====================================
    // USER OBJECTS
    // ====================================


    User user1(
        1,
        "Abdul Rehman Tahir",
        "l1f25pacs013@ucp.edu.pk",
        "123",
        "Project Manager"
    );


    User user2(
        2,
        "Muhammad Anas",
        "l1f25pacs012@ucp.edu.pk",
        "456",
        "Software Developer"
    );


    User user3(
        3,
        "Musab Khan",
        "l1f25pacs011@ucp.edu.pk",
        "789",
        "AI Student"
    );




    cout << "\n========== USER 1 ==========" << endl;

    user1.display();



    cout << "\n========== USER 2 ==========" << endl;

    user2.display();



    cout << "\n========== USER 3 ==========" << endl;

    user3.display();





    // ====================================
    // DEEP COPY
    // ====================================


    cout << "\n========== DEEP COPY TEST ==========" << endl;



    User copiedUser(user1);



    copiedUser.display();






    // ====================================
    // USER PROFILE
    // ====================================


    cout << "\n========== USER PROFILE ==========" << endl;


    UserProfile profile(
        "Dark Mode",
        95
    );


    profile.display();






    // ====================================
    // TASK SYSTEM
    // ====================================


    cout << "\n========== TASK MANAGEMENT ==========" << endl;



    PersonalTask personalTask(
        "Complete OOP Project",
        5
    );


    WorkTask workTask(
        "Develop Smart Assistant",
        10
    );



    personalTask.displayTask();

    personalTask.completeTask();



    workTask.displayTask();

    workTask.completeTask();








    // ====================================
    // NOTE SYSTEM
    // ====================================


    cout << "\n========== NOTES ==========" << endl;



    Note note1(
        "Project Notes",
        "Complete all OOP requirements"
    );


    note1.display();







    // ====================================
    // SCHEDULE
    // ====================================


    cout << "\n========== SCHEDULE ==========" << endl;



    Schedule schedule1(
        "Monday",
        "10:00 AM"
    );


    schedule1.display();








    // ====================================
    // REMINDER
    // ====================================


    cout << "\n========== REMINDER ==========" << endl;



    Reminder reminder1(
        "Submit Final Project"
    );


    reminder1.display();








    // ====================================
    // AI RECOMMENDATION
    // ====================================


    cout << "\n========== AI RECOMMENDATION ==========" << endl;



    AIRecommendation ai(
        "Focus on pending programming tasks"
    );


    ai.generate();








    // ====================================
    // ACTIVITY LOG
    // ====================================


    cout << "\n========== ACTIVITY LOG ==========" << endl;



    UserActivityLog activity(
        "Completed OOP Assignment",
        1
    );


    activity.addActivity();


    activity.display();








    // ====================================
    // AUTHENTICATION
    // ====================================


    cout << "\n========== LOGIN SYSTEM ==========" << endl;



    Authentication auth;



    if (auth.login("admin", "123"))
    {

        cout << "Login Successful" << endl;

    }

    else
    {

        cout << "Login Failed" << endl;

    }








    // ====================================
    // SETTINGS
    // ====================================


    cout << "\n========== SETTINGS ==========" << endl;



    Settings settings(
        "Dark Theme"
    );


    cout << "Theme : "
        << settings.getTheme()
        << endl;








    // ====================================
    // FILE DATABASE SYSTEM
    // ====================================


    cout << "\n========== FILE DATABASE ==========" << endl;



    FileManager file;





    // USERS DATABASE


    file.saveUsers(
        "1 Abdul Rehman Tahir l1f25pacs013@ucp.edu.pk"
    );


    file.saveUsers(
        "2 Muhammad Anas l1f25pacs012@ucp.edu.pk"
    );


    file.saveUsers(
        "3 Musab Khan l1f25pacs011@ucp.edu.pk"
    );






    // TASK DATABASE


    file.saveTasks(
        "1 Complete OOP Project Personal Priority 5"
    );


    file.saveTasks(
        "2 Smart Assistant Development Work Priority 10"
    );






    // REMINDER DATABASE


    file.saveReminders(
        "Submit Project Before Deadline"
    );


    file.saveReminders(
        "Prepare Viva Presentation"
    );






    // NOTES DATABASE


    file.saveNotes(
        "Project contains 21 OOP classes"
    );


    file.saveNotes(
        "Implemented inheritance and polymorphism"
    );







    // ACTIVITY DATABASE


    file.saveActivity(
        "Abdul Rehman Tahir completed project"
    );


    file.saveActivity(
        "Muhammad Anas added task"
    );


    file.saveActivity(
        "Musab Khan created reminder"
    );







    // DISPLAY DATABASE


    file.readUsers();


    file.readTasks();


    file.readReminders();


    file.readNotes();


    file.readActivity();








    // ====================================
    // SMART ASSISTANT
    // ====================================


    cout << "\n========== SMART ASSISTANT ==========" << endl;



    SmartAssistant assistant;



    assistant.startAssistant();


    assistant.saveWork();







    cout << "\n====================================" << endl;

    cout << " PROJECT EXECUTION COMPLETED " << endl;

    cout << "====================================" << endl;



    return 0;

}