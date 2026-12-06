#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string brand;
    int year;

public:
    void inputVehicle() {
        cout << "Enter brand: ";
        getline(cin >> ws, brand);
        cout << "Enter year of manufacture: ";
        cin >> year;
    }

    void displayVehicle() const {
        cout << "Brand: " << brand << '\n';
        cout << "Year: " << year << '\n';
    }
};

class Car : public Vehicle {
private:
    int doors;
    double engineCapacity;

public:
    void inputCar() {
        inputVehicle();
        cout << "Enter number of doors: ";
        cin >> doors;
        cout << "Enter engine capacity (cc): ";
        cin >> engineCapacity;
    }

    void displayCar() const {
        displayVehicle();
        cout << "Doors: " << doors << '\n';
        cout << "Engine capacity: " << engineCapacity << " cc\n";
    }
};

int main() {
    Car car;
    car.inputCar();
    cout << "\n===== CAR DETAILS =====\n";
    car.displayCar();
    return 0;
}
