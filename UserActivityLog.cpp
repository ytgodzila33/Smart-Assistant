#include "UserActivityLog.h"



UserActivityLog::UserActivityLog()
{

    activity = "None";

    count = 0;

}




UserActivityLog::UserActivityLog(string a, int c)
{

    activity = a;

    count = c;

}




UserActivityLog::UserActivityLog(const UserActivityLog& obj)
{

    activity = obj.activity;

    count = obj.count;

}





void UserActivityLog::setActivity(string a)
{
    activity = a;
}



void UserActivityLog::setCount(int c)
{
    count = c;
}



string UserActivityLog::getActivity() const
{
    return activity;
}



int UserActivityLog::getCount() const
{
    return count;
}




void UserActivityLog::addActivity()
{

    count++;

}




void UserActivityLog::display()
{

    cout << "Activity: " << activity << endl;

    cout << "Times: " << count << endl;

}



UserActivityLog::~UserActivityLog()
{

}