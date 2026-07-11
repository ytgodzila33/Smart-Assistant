#include <iostream>
#include <string>

using namespace std;

class Note {

private:

    string title;
    char* description;


public:

    Note();

    Note(string, const char*);

    Note(const Note&);

    void setTitle(string);

    void setDescription(const char*);


    string getTitle() const;

    char* getDescription() const;


    void display();


    ~Note();

};
