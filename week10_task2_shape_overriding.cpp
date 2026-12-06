#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {
        cout << "Drawing generic shape\n";
    }
    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle\n";
    }
};

class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Triangle\n";
    }
};

int main() {
    Circle circle;
    Rectangle rectangle;
    Triangle triangle;
    Shape* shape;

    shape = &circle;
    shape->draw();
    shape = &rectangle;
    shape->draw();
    shape = &triangle;
    shape->draw();
    return 0;
}
