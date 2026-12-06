#include <iostream>
#include <string>
using namespace std;

int main() {
    for (int i = 1; i <= 5; ++i) {
        string employeeName;
        double basicSalary, bonus, totalSalary;

        cout << "\nEmployee " << i << '\n';
        cout << "Enter name: ";
        getline(cin >> ws, employeeName);
        cout << "Enter basic salary: ";
        cin >> basicSalary;

        bonus = 0.05 * basicSalary;
        totalSalary = basicSalary + bonus;

        cout << "Name: " << employeeName << '\n';
        cout << "Basic salary: " << basicSalary << '\n';
        cout << "Bonus: " << bonus << '\n';
        cout << "Total salary: " << totalSalary << '\n';
    }
    return 0;
}
