#include <iostream>
#include <string>
using namespace std;

string employeeName;
double basicSalary, overtimeHours, overtimeRate, overtimePay, netSalary;

void getEmployeeDetails() {
    cout << "Enter employee name: ";
    getline(cin, employeeName);
    cout << "Enter basic salary: ";
    cin >> basicSalary;
    cout << "Enter overtime hours: ";
    cin >> overtimeHours;
    cout << "Enter overtime rate per hour: ";
    cin >> overtimeRate;
}

void calculateOvertimePay() {
    overtimePay = overtimeHours * overtimeRate;
}

void calculateNetSalary() {
    netSalary = basicSalary + overtimePay;
}

void displayPayslip() {
    cout << "\n===== PAYSLIP =====\n";
    cout << "Employee: " << employeeName << '\n';
    cout << "Basic Salary: " << basicSalary << '\n';
    cout << "Overtime Hours: " << overtimeHours << '\n';
    cout << "Overtime Pay: " << overtimePay << '\n';
    cout << "Net Salary: " << netSalary << '\n';
}

int main() {
    getEmployeeDetails();
    calculateOvertimePay();
    calculateNetSalary();
    displayPayslip();
    return 0;
}
