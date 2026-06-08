#include <iostream>
#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book()
    {
        issued = false;
    }
};

Book books[100];
int totalBooks = 0;

void addBook()
{
    cout << "\nEnter Book ID: ";
    cin >> books[totalBooks].id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, books[totalBooks].title);

    cout << "Enter Author Name: ";
    getline(cin, books[totalBooks].author);

    books[totalBooks].issued = false;
    totalBooks++;

    cout << "\nBook Added Successfully!\n";
}

void displayBooks()
{
    cout << "\n----- Book List -----\n";

    for(int i=0;i<totalBooks;i++)
    {
        cout << "\nID: " << books[i].id;
        cout << "\nTitle: " << books[i].title;
        cout << "\nAuthor: " << books[i].author;
        cout << "\nStatus: ";

        if(books[i].issued)
            cout << "Issued";
        else
            cout << "Available";

        cout << "\n";
    }
}

void searchBook()
{
    string searchTitle;

    cin.ignore();
    cout << "\nEnter Book Title: ";
    getline(cin, searchTitle);

    bool found = false;

    for(int i=0;i<totalBooks;i++)
    {
        if(books[i].title == searchTitle)
        {
            cout << "\nBook Found!\n";
            cout << "ID: " << books[i].id << endl;
            cout << "Author: " << books[i].author << endl;

            found = true;
        }
    }

    if(!found)
        cout << "\nBook Not Found!\n";
}

void issueBook()
{
    int id;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for(int i=0;i<totalBooks;i++)
    {
        if(books[i].id == id)
        {
            if(!books[i].issued)
            {
                books[i].issued = true;
                cout << "\nBook Issued Successfully!\n";
            }
            else
            {
                cout << "\nBook Already Issued!\n";
            }
            return;
        }
    }

    cout << "\nBook Not Found!\n";
}

void returnBook()
{
    int id;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for(int i=0;i<totalBooks;i++)
    {
        if(books[i].id == id)
        {
            if(books[i].issued)
            {
                books[i].issued = false;
                cout << "\nBook Returned Successfully!\n";
            }
            else
            {
                cout << "\nBook Was Not Issued!\n";
            }
            return;
        }
    }

    cout << "\nBook Not Found!\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 6);

    return 0;
}
