#include <iostream>
using namespace std;

class Shape {
public:
    virtual double calculateArea() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}
    double calculateArea() const override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double calculateArea() const override {
        return length * width;
    }
};

int main() {
    Circle circle(5);
    Rectangle rectangle(4, 6);
    Shape* shape;

    shape = &circle;
    cout << "Circle area: " << shape->calculateArea() << '\n';

    shape = &rectangle;
    cout << "Rectangle area: " << shape->calculateArea() << '\n';
    return 0;
}
