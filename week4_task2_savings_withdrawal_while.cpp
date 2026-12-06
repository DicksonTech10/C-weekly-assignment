#include <iostream>
using namespace std;

int main() {
    double balance, withdrawal;

    cout << "Enter starting balance: ";
    cin >> balance;

    while (balance > 0) {
        cout << "Current balance: " << balance << '\n';
        cout << "Enter withdrawal amount (or a value greater than balance to stop): ";
        cin >> withdrawal;

        if (withdrawal <= 0) {
            cout << "Withdrawal must be greater than zero.\n";
            continue;
        }
        if (withdrawal > balance) {
            cout << "Withdrawal exceeds balance. Stopping.\n";
            break;
        }

        balance -= withdrawal;
        cout << "Remaining balance: " << balance << '\n';
    }

    cout << "Final balance: " << balance << '\n';
    return 0;
}
