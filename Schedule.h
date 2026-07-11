#include <iostream>
#include <string>

using namespace std;



class Schedule
{

private:

    string day;

    string time;



public:


    Schedule();


    Schedule(string, string);


    Schedule(const Schedule&);



    void setDay(string);


    void setTime(string);



    string getDay() const;


    string getTime() const;



    void display();



    ~Schedule();



};
