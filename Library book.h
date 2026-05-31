#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <iostream>
using namespace std;

class LibraryBook
{
private:
    int id;
    string title;
    string author;
    string borrower;
    int days;
    bool borrowed;

public:
    LibraryBook();
    LibraryBook(int, string, string);

    ~LibraryBook();

    void setBook(int, string, string);
    int getId();

    void borrowBook(string, int);
    void returnBook();

    bool isBorrowed();
    int getDays();

    void display();
};

#endif 

