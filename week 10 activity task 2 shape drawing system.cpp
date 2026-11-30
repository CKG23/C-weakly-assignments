
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Virtual function
    virtual void draw() {
        cout << "Drawing a Shape" << endl;
    }
};

// Derived class 1: Circle
class Circle : public Shape {
public:
    // Overriding the base class draw() function
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};

// Derived class 2: Rectangle
class Rectangle : public Shape {
public:
    // Overriding the base class draw() function
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};

// Derived class 3: Triangle
class Triangle : public Shape {
public:
    // Overriding the base class draw() function
    void draw() override {
        cout << "Drawing Triangle" << endl;
    }
};

int main() {

    // Create objects of the derived classes
    Circle circle;
    Rectangle rectangle;
    Triangle triangle;

    // Create a base class pointer
    Shape* shapePointer;

    cout << "SHAPE DRAWING SYSTEM" << endl;
    cout << "=====================" << endl;

    // Point to Circle object and call draw()
    shapePointer = &circle;
    shapePointer->draw();

    // Point to Rectangle object and call draw()
    shapePointer = &rectangle;
    shapePointer->draw();

    // Point to Triangle object and call draw()
    shapePointer = &triangle;
    shapePointer->draw();

    return 0;
}
