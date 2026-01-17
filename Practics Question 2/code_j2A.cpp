#include<iostream>
using namespace std;

class Shape
{
private:
    
public:
    virtual float Area()
    {
        return 0;
    }
};

class Circle : public Shape
{
private:
    float radius;
public:
    Circle(float r):radius(r)
    {

    }
    float Area() override
    {
        return 3.14*radius*radius;
    }
};

class Square : public Shape
{
private:
    float side;
public:
    Square(float s):side(s)
    {

    }
    float Area() override
    {
        return side*side;
    }
};

class Rectangle : public Shape
{
private:
    float Length;
    float base;
public:
    Rectangle(float l, float b) 
    {
        l=Length;
        b=base;
    }
    float Area() override
    {
        return Length*base;
    }
};
int main()
{
    Circle c(5);
    float Area_circle = c.Area();
    Square sobj(5);
    float Area_Square = sobj.Area();
    Rectangle r(5,4);
    float Area_Rectangle = r.Area();

    cout<<" area of circle:"<<Area_circle<<endl;
    cout<<" area of square:"<<Area_Square<<endl;
    cout<<" area of rectangle:"<<Area_Rectangle<<endl;
    return 0;
}
