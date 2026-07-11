#include "Schedule.h"



Schedule::Schedule()
{

    day = "Monday";

    time = "10AM";

}



Schedule::Schedule(string d, string t)
{

    day = d;

    time = t;

}




Schedule::Schedule(const Schedule& obj)
{

    day = obj.day;

    time = obj.time;

}



void Schedule::setDay(string d)
{
    day = d;
}



void Schedule::setTime(string t)
{
    time = t;
}



string Schedule::getDay() const
{
    return day;
}



string Schedule::getTime() const
{
    return time;
}



void Schedule::display()
{

    cout << "Day: " << day << endl;

    cout << "Time: " << time << endl;

}



Schedule::~Schedule()
{

}