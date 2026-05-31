#include "LibraryBook.h"

LibraryBook::LibraryBook()
{
    id = 0;
    title = "";
    author = "";
    borrower = "";
    days = 0;
    borrowed = false;
}

LibraryBook::LibraryBook(int i, string t, string a)
{
    id = i;
    title = t;
    author = a;
    borrowed = false;
}

LibraryBook::~LibraryBook()
{
    cout << "Book object destroyed\n";
}

void LibraryBook::setBook(int i, string t, string a)
{
    id = i;
    title = t;
    author = a;
}

int LibraryBook::getId()
{
    return id;
}

void LibraryBook::borrowBook(string b, int d)
{
    borrower = b;
    days = d;
    borrowed = true;
}

void LibraryBook::returnBook()
{
    borrowed = false;
    borrower = "";
    days = 0;
}

bool LibraryBook::isBorrowed()
{
    return borrowed;
}

int LibraryBook::getDays()
{
    return days;
}

void LibraryBook::display()
{
    cout << "ID: " << id
         << " Title: " << title
         << " Author: " << author
         << " Status: ";

    if (borrowed)
        cout << "Borrowed";
    else
        cout << "Available";

    cout << endl;
} 

