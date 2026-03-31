#include <iostream>
#include <vector>
#include <map>
using namespace std;

class Library {
private:
    vector<string> books;
    map<string, string> issuedBooks;

public:
    void addBook(string bookName) {
        books.push_back(bookName);
        cout << "Book '" << bookName << "' added successfully!\n";
    }

    void showBooks() {
        if (books.empty()) {
            cout << "No books available.\n";
        } else {
            cout << "\nAvailable Books:\n";
            for (string book : books) {
                cout << "- " << book << endl;
            }
        }
    }

    void issueBook(string bookName, string studentName) {
        bool found = false;
        for (int i = 0; i < books.size(); i++) {
            if (books[i] == bookName) {
                books.erase(books.begin() + i);
                issuedBooks[bookName] = studentName;
                cout << "Book '" << bookName << "' issued to " << studentName << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Book not available.\n";
        }
    }

    void returnBook(string bookName) {
        if (issuedBooks.find(bookName) != issuedBooks.end()) {
            books.push_back(bookName);
            issuedBooks.erase(bookName);
            cout << "Book returned successfully!\n";
        } else {
            cout << "This book was not issued.\n";
        }
    }

    void searchBook(string bookName) {
        for (string book : books) {
            if (book == bookName) {
                cout << "Book is available.\n";
                return;
            }
        }
        if (issuedBooks.find(bookName) != issuedBooks.end()) {
            cout << "Book is issued.\n";
        } else {
            cout << "Book not found.\n";
        }
    }
};

int main() {
    Library lib;
    int choice;
    string book, student;

    while (true) {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add Book\n";
        cout << "2. Show Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter book name: ";
                getline(cin, book);
                lib.addBook(book);
                break;

            case 2:
                lib.showBooks();
                break;

            case 3:
                cout << "Enter book name: ";
                getline(cin, book);
                cout << "Enter student name: ";
                getline(cin, student);
                lib.issueBook(book, student);
                break;

            case 4:
                cout << "Enter book name: ";
                getline(cin, book);
                lib.returnBook(book);
                break;

            case 5:
                cout << "Enter book name: ";
                getline(cin, book);
                lib.searchBook(book);
                break;

            case 6:
                cout << "Thank you!\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}