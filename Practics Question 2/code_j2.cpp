/*Write a C++ program to create a base class Shape with a virtual function area(). 
Derive Circle, Square, and Rectangle and override area() in each.*/
#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() = 0;
};

class Circle : public Shape {
    float radius;
public:
    Circle(float r) : radius(r) {}
    float area() override {
        return 3.14 * radius * radius;
    }
};

class Square : public Shape {
    float side;
public:
    Square(float s) : side(s) {}
    float area() override {
        return side * side;
    }
};

class Rectangle : public Shape {
    float length, width;
public:
    Rectangle(float l, float w) : length(l), width(w) {}
    float area() override {
        return length * width;
    }
};

int main() {
    Circle c(5);
    Square s(4);
    Rectangle r(3, 6);
    
    cout << "Circle area: " << c.area() << endl;
    cout << "Square area: " << s.area() << endl;
    cout << "Rectangle area: " << r.area() << endl;
    
    return 0;
}