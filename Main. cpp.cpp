#include "Functions.h"

int main()
{
    LibraryBook books[50];
    int count = 0;
    int choice;

    do
    {
        cout << "\n1.Add Book";
        cout << "\n2.Display Books";
        cout << "\n3.Borrow Book";
        cout << "\n4.Return Book";
        cout << "\n5.Search Book";
        cout << "\n6.Overdue Books";
        cout << "\n7.Total Fines";
        cout << "\n8.Exit";
        cout << "\nChoice: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
            addBook(books, count);
            break;

        case 2:
            displayBooks(books, count);
            break;

        case 3:
            borrowBookMenu(books, count);
            break;

        case 4:
            returnBookMenu(books, count);
            break;

        case 5:
            searchBook(books, count);
            break;

        case 6:
            displayOverdueBooks(books, count);
            break;

        case 7:
            calculateTotalFines(books, count);
            break;

        case 8:
            cout << "Goodbye!";
            break;

        default:
            cout << "Invalid Choice";
        }

    } while(choice != 8);

    return 0;
} 

