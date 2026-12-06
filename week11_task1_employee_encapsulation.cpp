#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name, employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        getline(cin >> ws, name);
        cout << "Enter employee ID: ";
        getline(cin, employeeID);
        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() const {
        return basicSalary + 0.10 * basicSalary;
    }

    void displayEmployeeDetails() const {
        cout << "\nEmployee name: " << name << '\n';
        cout << "Employee ID: " << employeeID << '\n';
        cout << "Basic salary: " << basicSalary << '\n';
        cout << "Net salary (with 10% allowance): " << calculateSalary() << '\n';
    }
};

int main() {
    Employee employee;
    employee.setEmployeeDetails();
    employee.displayEmployeeDetails();
    return 0;
}
