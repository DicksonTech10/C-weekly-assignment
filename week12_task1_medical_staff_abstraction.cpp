#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string staffName, staffID;

public:
    MedicalStaff(string name, string id) : staffName(name), staffID(id) {}

    virtual double calculateSalary() const = 0;

    void displayDetails() const {
        cout << "Staff name: " << staffName << '\n';
        cout << "Staff ID: " << staffID << '\n';
    }

    virtual ~MedicalStaff() = default;
};

class Doctor : public MedicalStaff {
private:
    double basicSalary, allowance;

public:
    Doctor(string name, string id, double basic, double extra)
        : MedicalStaff(name, id), basicSalary(basic), allowance(extra) {}

    double calculateSalary() const override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary, overtimePay;

public:
    Nurse(string name, string id, double basic, double overtime)
        : MedicalStaff(name, id), basicSalary(basic), overtimePay(overtime) {}

    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor("Dr. James", "D001", 80000, 15000);
    Nurse nurse("Mary", "N001", 45000, 5000);

    MedicalStaff* staff = &doctor;
    staff->displayDetails();
    cout << "Doctor salary: " << staff->calculateSalary() << '\n';

    staff = &nurse;
    staff->displayDetails();
    cout << "Nurse salary: " << staff->calculateSalary() << '\n';
    return 0;
}
