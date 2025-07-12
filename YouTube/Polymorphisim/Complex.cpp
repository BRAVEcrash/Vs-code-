#include <iostream>
#include <vector>
#include <memory>
using namespace std;


class Shape {
public:
    virtual void draw() const = 0; // Pure virtual function
    virtual double area() const = 0; 
    virtual ~Shape () {} // Virtual destructor 
};
// Derived Class: Circle
class Circle: public Shape {
private:
    double radios;
public:
    Circle(double r) : radios(r) {}

    void draw() const override{
        cout << "Drawing a Circle with radius: " << radios<< endl;
    }
    double area() const override {
        cout << 3.14159* radios* radios;
    }
};
// Derived Class: Triangle
class Triangle: public Shape{
private:
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h){}
    void draw() const override {
        cout << "Drawing a Triangle with base : " << base << "and height" << height<< endl;
    }
    double area() const override{
        return 0.5 * base * height;
    }
};
// Derived Class: Rectangle
class Rectangle: public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    void draw() const override{
        cout << "Drawing a Rectangle [" << width << " x " << height << "]" << endl;
    }
    double area() const override{
        return width * height;
    }
};

// Main function to demonstrate polymorphism
int main() {
    vector<shared_ptr<Shape>> shapes;

    // Adding various shapes to the vector
    shapes.push_back(make_shared<Circle>(5.0));
    shapes.push_back(make_shared<Rectangle>(4.0, 6.0));
    shapes.push_back(make_shared<Triangle>(3.0, 4.0));

    // Polymorphic behavior: same interface, different behavior
    for (const auto& shape : shapes) {
        shape->draw();
        cout << "Area: " << shape->area() << endl << endl;
    }

    return 0;
}