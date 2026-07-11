#include <iostream>
#include <string>

using namespace std;



class UserActivityLog
{


private:

    string activity;

    int count;



public:


    UserActivityLog();



    UserActivityLog(string, int);



    UserActivityLog(const UserActivityLog&);



    void setActivity(string);



    void setCount(int);



    string getActivity() const;



    int getCount() const;



    void addActivity();



    void display();



    ~UserActivityLog();



};
