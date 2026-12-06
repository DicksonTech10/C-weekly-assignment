#include <iostream>
using namespace std;

int main() {
    double number1, number2;
    char operation;

    cout << "Enter first number: ";
    cin >> number1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> number2;

    switch (operation) {
        case '+': cout << "Result: " << number1 + number2 << '\n'; break;
        case '-': cout << "Result: " << number1 - number2 << '\n'; break;
        case '*': cout << "Result: " << number1 * number2 << '\n'; break;
        case '/':
            if (number2 == 0) cout << "Error: division by zero.\n";
            else cout << "Result: " << number1 / number2 << '\n';
            break;
        default: cout << "Invalid operator.\n";
    }
    return 0;
}
