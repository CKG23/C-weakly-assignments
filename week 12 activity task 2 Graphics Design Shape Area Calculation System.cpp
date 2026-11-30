
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Abstract base class
class Shape {
public:
    // Pure virtual function for calculating area
    virtual double calculateArea() const = 0;

    // Virtual destructor
    virtual ~Shape() = default;
};

// Derived class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    // Constructor to initialize radius
    Circle(double r) {
        radius = (r > 0) ? r : 0;
    }

    // Override area calculation
    double calculateArea() const override {
        const double PI = 3.14159265358979323846;
        return PI * radius * radius;
    }

    void display() const {
        cout << "Shape: Circle" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << calculateArea() << endl;
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    // Constructor to initialize dimensions
    Rectangle(double l, double w) {
        length = (l > 0) ? l : 0;
        width = (w > 0) ? w : 0;
    }

    // Override area calculation
    double calculateArea() const override {
        return length * width;
    }

    void display() const {
        cout << "Shape: Rectangle" << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << calculateArea() << endl;
    }
};

int main() {
    cout << fixed << setprecision(2);

    // Base class pointer
    Shape* shape;

    // Create Circle object
    shape = new Circle(7.0);

    cout << "===== CIRCLE DETAILS =====" << endl;
    cout << "Radius: 7.0" << endl;
    cout << "Area: " << shape->calculateArea() << endl;

    delete shape;

    // Create Rectangle object
    shape = new Rectangle(10.0, 5.0);

    cout << "\n===== RECTANGLE DETAILS =====" << endl;
    cout << "Length: 10.0" << endl;
    cout << "Width: 5.0" << endl;
    cout << "Area: " << shape->calculateArea() << endl;

    delete shape;

    return 0;
}
