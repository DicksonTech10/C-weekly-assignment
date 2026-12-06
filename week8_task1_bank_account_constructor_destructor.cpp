#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string holderName, accountNumber;
    double balance;

public:
    BankAccount(string name, string number, double amount)
        : holderName(name), accountNumber(number), balance(amount) {
        cout << "Account successfully created\n";
    }

    void displayAccount() const {
        cout << "\nAccount holder: " << holderName << '\n';
        cout << "Account number: " << accountNumber << '\n';
        cout << "Balance: " << balance << '\n';
    }

    ~BankAccount() {
        cout << "Account closed successfully\n";
    }
};

int main() {
    string name, number;
    double balance;

    cout << "Enter account holder name: ";
    getline(cin, name);
    cout << "Enter account number: ";
    getline(cin, number);
    cout << "Enter account balance: ";
    cin >> balance;

    BankAccount account(name, number, balance);
    account.displayAccount();
    return 0;
}
