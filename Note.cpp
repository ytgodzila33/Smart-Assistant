#include "Note.h"


Note::Note()
{

    title = "No Title";

    description = new char[1];

    description[0] = '\0';

}



Note::Note(string t, const char* d)
{

    title = t;


    int size = 0;

    while (d[size] != '\0')
    {
        size++;
    }


    description = new char[size + 1];


    for (int i = 0; i <= size; i++)
    {
        description[i] = d[i];
    }

}




// Deep Copy Constructor

Note::Note(const Note& obj)
{

    title = obj.title;


    int size = 0;

    while (obj.description[size] != '\0')
    {
        size++;
    }



    description = new char[size + 1];


    for (int i = 0; i <= size; i++)
    {
        description[i] = obj.description[i];
    }

}



void Note::setTitle(string t)
{
    title = t;
}



void Note::setDescription(const char* d)
{

    delete[] description;


    int size = 0;


    while (d[size] != '\0')
    {
        size++;
    }



    description = new char[size + 1];


    for (int i = 0; i <= size; i++)
    {
        description[i] = d[i];
    }

}



string Note::getTitle() const
{
    return title;
}



char* Note::getDescription() const
{
    return description;
}




void Note::display()
{

    cout << "Note Title: " << title << endl;

    cout << "Description: " << description << endl;

}




Note::~Note()
{

    delete[] description;

}