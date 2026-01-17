#include<iostream>
using namespace std;

class Shape
{
public:
    virtual float Area()
    {
        cout << "This is the base Shape class." << endl;
        return 0;
    }

    void display()
    {
        cout << "Calculating area of a shape." << endl;
    }
};

class Circle : public Shape
{
private:
    float radius;
public:
    Circle(float r) : radius(r) {}

    float Area()
    {
        return 3.14 * radius * radius;
    }

    void display()
    {
        cout << "This is a Circle with radius = " << radius << endl;
    }
};

class Square : public Shape
{
private:
    float side;
public:
    Square(float s) : side(s) {}

    float Area()
    {
        return side * side;
    }

    void display()
    {
        cout << "This is a Square with side = " << side << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;
public:
    Rectangle(float l, float w) : length(l), width(w) {}

    float Area()
    {
        return length * width;
    }

    void display()
    {
        cout << "This is a Rectangle with length = " << length << " and width = " << width << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c(5);
    ptr = &c;
    cout << "Using pointer for Circle:" << endl;
    ptr->display();
    cout << "Area: " << ptr->Area() << endl << endl;

    Square s(4);
    ptr = &s;
    cout << "Using pointer for Square:" << endl;
    ptr->display();
    cout << "Area: " << ptr->Area() << endl << endl;

    Rectangle r(3, 6);
    ptr = &r;
    cout << "Using pointer for Rectangle:" << endl;
    ptr->display();
    cout << "Area: " << ptr->Area() << endl << endl;

    return 0;
}
