#include "Functions.h"

void addBook(LibraryBook books[], int &count)
{
    int id;
    string title, author;

    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Title: ";
    cin >> title;
    cout << "Enter Author: ";
    cin >> author;

    books[count].setBook(id, title, author);
    count++;
}

void displayBooks(LibraryBook books[], int count)
{
    for(int i=0;i<count;i++)
        books[i].display();
}

void searchBook(LibraryBook books[], int count)
{
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for(int i=0;i<count;i++)
    {
        if(books[i].getId()==id)
            books[i].display();
    }
}

void borrowBookMenu(LibraryBook books[], int count)
{
    int id, days;
    string name;

    cout << "Book ID: ";
    cin >> id;

    for(int i=0;i<count;i++)
    {
        if(books[i].getId()==id)
        {
            cout << "Borrower Name: ";
            cin >> name;
            cout << "Days: ";
            cin >> days;

            books[i].borrowBook(name, days);
        }
    }
}

void returnBookMenu(LibraryBook books[], int count)
{
    int id;
    cout << "Book ID: ";
    cin >> id;

    for(int i=0;i<count;i++)
    {
        if(books[i].getId()==id)
            books[i].returnBook();
    }
}

void displayOverdueBooks(LibraryBook books[], int count)
{
    cout << "Overdue Books:\n";

    for(int i=0;i<count;i++)
    {
        if(books[i].getDays() > 7)
            books[i].display();
    }
}

void calculateTotalFines(LibraryBook books[], int count)
{
    int fine = 0;

    for(int i=0;i<count;i++)
    {
        if(books[i].getDays() > 7)
            fine += (books[i].getDays() - 7) * 100;
    }

    cout << "Total Fine = " << fine << endl;
} 

