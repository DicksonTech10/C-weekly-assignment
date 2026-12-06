#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin >> ws, name);
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() const {
        cout << "Name: " << name << '\n';
        cout << "Age: " << age << '\n';
    }
};

class Student : public Person {
private:
    string admissionNumber, studentClass;

public:
    void inputStudent() {
        inputPerson();
        cout << "Enter admission number: ";
        getline(cin >> ws, admissionNumber);
        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    void displayStudent() const {
        displayPerson();
        cout << "Admission number: " << admissionNumber << '\n';
        cout << "Class: " << studentClass << '\n';
    }
};

int main() {
    Student student;
    student.inputStudent();
    cout << "\n===== STUDENT DETAILS =====\n";
    student.displayStudent();
    return 0;
}
