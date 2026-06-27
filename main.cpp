#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a)
    {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Member
{
public:
    int id;
    string name;

    Member(int i, string n)
    {
        id = i;
        name = n;
    }
};

class Library
{
    vector<Book> books;
    vector<Member> members;

public:
    void addBook()
    {
        int id;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "Book Added Successfully.\n";
    }

    void addMember()
    {
        int id;
        string name;

        cout << "Enter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));

        cout << "Member Added Successfully.\n";
    }

    void displayBooks()
    {
        if (books.size() == 0)
        {
            cout << "No Books Available.\n";
            return;
        }

        for (int i = 0; i < books.size(); i++)
        {
            cout << "\nBook ID : " << books[i].id << endl;
            cout << "Title   : " << books[i].title << endl;
            cout << "Author  : " << books[i].author << endl;

            if (books[i].issued)
                cout << "Status  : Issued\n";
            else
                cout << "Status  : Available\n";
        }
    }

    void displayMembers()
    {
        if (members.size() == 0)
        {
            cout << "No Members Available.\n";
            return;
        }

        for (int i = 0; i < members.size(); i++)
        {
            cout << "\nMember ID : " << members[i].id << endl;
            cout << "Name      : " << members[i].name << endl;
        }
    }

    void issueBook()
    {
        int id;
        cout << "Enter Book ID: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].id == id)
            {
                if (books[i].issued)
                    cout << "Book Already Issued.\n";
                else
                {
                    books[i].issued = true;
                    cout << "Book Issued Successfully.\n";
                }
                return;
            }
        }

        cout << "Book Not Found.\n";
    }

    void returnBook()
    {
        int id;
        cout << "Enter Book ID: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].id == id)
            {
                if (!books[i].issued)
                    cout << "Book is Already Available.\n";
                else
                {
                    books[i].issued = false;
                    cout << "Book Returned Successfully.\n";
                }
                return;
            }
        }

        cout << "Book Not Found.\n";
    }

    void searchTitle()
    {
        string t;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, t);

        bool found = false;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].title == t)
            {
                cout << "\nBook Found\n";
                cout << "ID : " << books[i].id << endl;
                cout << "Title : " << books[i].title << endl;
                cout << "Author : " << books[i].author << endl;
                found = true;
            }
        }

        if (!found)
            cout << "Book Not Found.\n";
    }

    void searchAuthor()
    {
        string a;
        cin.ignore();

        cout << "Enter Author Name: ";
        getline(cin, a);

        bool found = false;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].author == a)
            {
                cout << "\nBook Found\n";
                cout << "ID : " << books[i].id << endl;
                cout << "Title : " << books[i].title << endl;
                found = true;
            }
        }

        if (!found)
            cout << "No Book Found.\n";
    }
};

int main()
{
    Library l;
    int ch;

    do
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Display Books\n";
        cout << "4. Display Members\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "7. Search Book by Title\n";
        cout << "8. Search Book by Author\n";
        cout << "9. Exit\n";
        cout << "Enter Choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            l.addBook();
            break;
        case 2:
            l.addMember();
            break;
        case 3:
            l.displayBooks();
            break;
        case 4:
            l.displayMembers();
            break;
        case 5:
            l.issueBook();
            break;
        case 6:
            l.returnBook();
            break;
        case 7:
            l.searchTitle();
            break;
        case 8:
            l.searchAuthor();
            break;
        case 9:
            cout << "Thank You!\n";
            break;
        default:
            cout << "Invalid Choice.\n";
        }

    } while (ch != 9);

    return 0;
}
