#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct StudentRecord {
    char name[50];
    char registrationNumber[30];
    int totalMarks;
};

int main() {
    ifstream file("results.dat", ios::binary);
    if (!file) {
        cout << "Unable to open results.dat\n";
        return 1;
    }

    StudentRecord student;
    cout << "===== STUDENT RESULTS =====\n";
    while (file.read(reinterpret_cast<char*>(&student), sizeof(student))) {
        cout << "Name: " << student.name << '\n';
        cout << "Registration number: " << student.registrationNumber << '\n';
        cout << "Total marks: " << student.totalMarks << "\n\n";
    }

    file.close();
    return 0;
}
