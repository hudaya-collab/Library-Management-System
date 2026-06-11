#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Book
{
public:
    int bookId;
    string title;
    string author;
    bool issued;
    Book(int id, string t, string a)
    {
        bookId = id;
        title = t;
        author = a;
        issued = false;
    }
};
vector<Book> library;
void addBook()
{
    int id;
    string title, author;
    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, title);
    cout << "Enter Author Name: ";
    getline(cin, author);
    library.push_back(Book(id, title, author));
    cout << "\nBook Added Successfully!\n";
}
void displayBooks()
{
    cout << "\n------ Book List ------\n";
    for (int i = 0; i < library.size(); i++)
    {
        cout << "\nID: " << library[i].bookId;
        cout << "\nTitle: " << library[i].title;
        cout << "\nAuthor: " << library[i].author;
        cout << "\nStatus: ";
        if (library[i].issued)
            cout << "Issued";
        else
            cout << "Available";
        cout << "\n----------------------\n";
    }
}
void issueBook()
{
    int id;
    cout << "\nEnter Book ID to Issue: ";
    cin >> id;
    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].bookId == id)
        {
            if (!library[i].issued)
            {
                library[i].issued = true;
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
    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].bookId == id)
        {
            if (library[i].issued)
            {
                library[i].issued = false;
                cout << "\nBook Returned Successfully!\n";
            }
            else
            {
                cout << "\nThis Book Was Not Issued!\n";
            }
            return;
        }
    }
    cout << "\nBook Not Found!\n";
}
void searchByTitle()
{
    string title;
    cin.ignore();
    cout << "\nEnter Title to Search: ";
    getline(cin, title);
    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].title == title)
        {
            cout << "\nBook Found:";
            cout << "\nID: " << library[i].bookId;
            cout << "\nAuthor: " << library[i].author;
            return;
        }
    }
    cout << "\nBook Not Found!\n";
}
void searchByAuthor()
{
    string author;
    cin.ignore();
    cout << "\nEnter Author Name: ";
    getline(cin, author);
    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].author == author)
        {
            cout << "\nBook Found:";
            cout << "\nID: " << library[i].bookId;
            cout << "\nTitle: " << library[i].title;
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
        cout << "\n========== LIBRARY MANAGEMENT SYSTEM ==========";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Issue Book";
        cout << "\n4. Return Book";
        cout << "\n5. Search By Title";
        cout << "\n6. Search By Author";
        cout << "\n7. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            addBook();
            break;
        case 2:
            displayBooks();
            break;
        case 3:
            issueBook();
            break;
        case 4:
            returnBook();
            break;
        case 5:
            searchByTitle();
            break;
        case 6:
            searchByAuthor();
            break;
        case 7:
            cout << "\nThank You!\n";
            break;
        default:
            cout << "\nInvalid Choice!\n";
        }
    } while (choice != 7);
    return 0;
}
