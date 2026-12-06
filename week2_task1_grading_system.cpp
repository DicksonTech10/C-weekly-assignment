#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    double marks;

    cout << "Enter student name: ";
    getline(cin, studentName);
    cout << "Enter exam marks (0-100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks.\n";
    } else if (marks >= 70) {
        cout << "Student: " << studentName << "\nGrade: A\n";
    } else if (marks >= 60) {
        cout << "Student: " << studentName << "\nGrade: B\n";
    } else if (marks >= 50) {
        cout << "Student: " << studentName << "\nGrade: C\n";
    } else if (marks >= 40) {
        cout << "Student: " << studentName << "\nGrade: D\n";
    } else {
        cout << "Student: " << studentName << "\nGrade: E\n";
    }
    return 0;
}
