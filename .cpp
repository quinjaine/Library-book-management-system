#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isAvailable;
};

void addBook(Book books[], int &count) {
    cout << "Enter Book ID: ";
    cin >> books[count].id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, books[count].title);

    cout << "Enter Author Name: ";
    getline(cin, books[count].author);

    books[count].isAvailable = true;
    count++;

    cout << "Book added successfully!\n";
}

void displayBooks(Book books[], int count) {
    cout << "\n--- LIBRARY BOOK LIST ---\n";
    for (int i = 0; i < count; i++) {
        cout << "ID: " << books[i].id << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Status: " 
             << (books[i].isAvailable ? "Available" : "Borrowed") 
             << "\n\n";
    }
}

void searchBook(Book books[], int count) {
    string searchTitle;
    cin.ignore();
    cout << "Enter book title to search: ";
    getline(cin, searchTitle);

    for (int i = 0; i < count; i++) {
        if (books[i].title == searchTitle) {
            cout << "\nBook Found!\n";
            cout << "ID: " << books[i].id << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "Status: "
                 << (books[i].isAvailable ? "Available" : "Borrowed")
                 << endl;
            return;
        }
    }
    cout << "Book not found.\n";
}

int main() {
    Book books[50];
    int count = 0;
    int choice;

    do {
        cout << "\n--- LIBRARY MANAGEMENT SYSTEM ---\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook(books, count);
                break;
            case 2:
                displayBooks(books, count);
                break;
            case 3:
                searchBook(books, count);
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
