#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    int copiesAvailable;

public:
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin >> ws, title);
        cout << "Enter author: ";
        getline(cin, author);
        cout << "Enter copies available: ";
        cin >> copiesAvailable;
    }

    void borrowBook() {
        if (copiesAvailable > 0) {
            --copiesAvailable;
            cout << "Book borrowed successfully.\n";
        } else {
            cout << "No copies available.\n";
        }
    }

    void displayDetails() {
        cout << "\nTitle: " << title << '\n';
        cout << "Author: " << author << '\n';
        cout << "Copies available: " << copiesAvailable << '\n';
    }
};

int main() {
    Book book;
    book.inputDetails();
    book.borrowBook();
    book.displayDetails();
    return 0;
}
