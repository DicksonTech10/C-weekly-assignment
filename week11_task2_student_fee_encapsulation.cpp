#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name, admissionNumber;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin >> ws, name);
        cout << "Enter admission number: ";
        getline(cin, admissionNumber);
        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;
        cout << "Enter payment amount: ";
        cin >> payment;

        if (payment <= 0) {
            cout << "Payment must be greater than zero.\n";
        } else if (payment > feeBalance) {
            cout << "Payment exceeds fee balance.\n";
        } else {
            feeBalance -= payment;
            cout << "Payment successful.\n";
        }
    }

    void displayStatus() const {
        cout << "\nStudent: " << name << '\n';
        cout << "Admission number: " << admissionNumber << '\n';
        cout << "Remaining fee balance: " << feeBalance << '\n';
    }
};

int main() {
    Student student;
    student.inputStudentData();
    student.makePayment();
    student.displayStatus();
    return 0;
}
