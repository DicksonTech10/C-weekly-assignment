#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    int age;
    double score;

    cout << "Enter student name: ";
    getline(cin, studentName);
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter exam score: ";
    cin >> score;

    if (age >= 18) {
        if (score >= 50) {
            cout << studentName << ": Admitted\n";
        } else {
            cout << studentName << ": Not Admitted: Low Score\n";
        }
    } else {
        cout << studentName << ": Not Admitted: Underage\n";
    }
    return 0;
}
