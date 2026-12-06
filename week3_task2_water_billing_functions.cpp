#include <iostream>
#include <string>
using namespace std;

string customerName;
double unitsConsumed, ratePerUnit, billBeforeDiscount, discount, finalBill;

void getCustomerDetails() {
    cout << "Enter customer name: ";
    getline(cin, customerName);
    cout << "Enter units consumed: ";
    cin >> unitsConsumed;
    cout << "Enter rate per unit: ";
    cin >> ratePerUnit;
}

void calculateBill() {
    billBeforeDiscount = unitsConsumed * ratePerUnit;
}

void applyDiscount() {
    discount = (unitsConsumed > 100) ? billBeforeDiscount * 0.10 : 0.0;
    finalBill = billBeforeDiscount - discount;
}

void displayBill() {
    cout << "\n===== WATER BILL =====\n";
    cout << "Customer: " << customerName << '\n';
    cout << "Units: " << unitsConsumed << '\n';
    cout << "Bill before discount: " << billBeforeDiscount << '\n';
    cout << "Discount: " << discount << '\n';
    cout << "Amount payable: " << finalBill << '\n';
}

int main() {
    getCustomerDetails();
    calculateBill();
    applyDiscount();
    displayBill();
    return 0;
}
