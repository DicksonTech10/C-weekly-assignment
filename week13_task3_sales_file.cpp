#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("sales.txt");
    if (!file) {
        cout << "Unable to open sales.txt\n";
        return 1;
    }

    double amount, totalSales = 0;
    while (file >> amount) {
        totalSales += amount;
    }

    file.close();
    cout << "Total sales for the day: " << totalSales << '\n';
    return 0;
}
