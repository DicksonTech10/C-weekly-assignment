#include <iostream>
#include <string>
using namespace std;

int main() {
    string customerName, phoneModel;
    int quantity;
    double pricePerPhone, totalSales;

    cout << "Enter customer name: ";
    getline(cin, customerName);
    cout << "Enter phone model: ";
    getline(cin, phoneModel);
    cout << "Enter quantity bought: ";
    cin >> quantity;
    cout << "Enter price per phone: ";
    cin >> pricePerPhone;

    totalSales = quantity * pricePerPhone;

    cout << "\n===== SALES RECEIPT =====\n";
    cout << "Customer Name: " << customerName << '\n';
    cout << "Phone Model: " << phoneModel << '\n';
    cout << "Quantity: " << quantity << '\n';
    cout << "Price per Phone: " << pricePerPhone << '\n';
    cout << "Total Sales: " << totalSales << '\n';
    return 0;
}
