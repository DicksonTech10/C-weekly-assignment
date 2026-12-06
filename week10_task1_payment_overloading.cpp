#include <iostream>
using namespace std;

class Payment {
public:
    void processPayment(double amount) {
        cout << "Cash payment total: " << amount << '\n';
    }

    void processPayment(double amount, double fee) {
        cout << "Card payment total: " << amount + fee << '\n';
    }

    void processPayment(double amount, double fee, double discount) {
        cout << "Mobile payment total: " << amount + fee - discount << '\n';
    }
};

int main() {
    Payment payment;
    payment.processPayment(1000);
    payment.processPayment(1000, 50);
    payment.processPayment(1000, 50, 100);
    return 0;
}
