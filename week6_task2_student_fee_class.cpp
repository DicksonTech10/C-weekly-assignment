#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name, admissionNumber;
    double feeBalance;

public:
    void inputStudent() {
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
            cout << "Payment exceeds balance.\n";
        } else {
            feeBalance -= payment;
            cout << "Payment processed.\n";
        }
    }

    void displayStatus() {
        cout << "\nName: " << name << '\n';
        cout << "Admission number: " << admissionNumber << '\n';
        cout << "Remaining balance: " << feeBalance << '\n';
    }
};

int main() {
    Student student;
    student.inputStudent();
    student.makePayment();
    student.displayStatus();
    return 0;
}
