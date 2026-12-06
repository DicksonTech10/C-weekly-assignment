#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string title;
    cout << "Enter borrowed book title: ";
    getline(cin, title);

    ofstream file("borrowed_books.txt", ios::app);
    if (!file) {
        cout << "Unable to open file.\n";
        return 1;
    }

    file << title << '\n';
    file.close();
    cout << "Book title stored successfully.\n";
    return 0;
}
