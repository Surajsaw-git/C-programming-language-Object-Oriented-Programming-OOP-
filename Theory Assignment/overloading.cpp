#include <iostream>
using namespace std;

class Area 
{
private:
    double radius;
    double base;
    double height;
    double areaOfCircle;
    double areaOfTriangle;

public:
    Area(double r) : radius(r) 
    {
        areaOfCircle = 3.141 * radius * radius;
        cout << "Area of circle is " << areaOfCircle << endl;
    }

    Area(double b, double h) : base(b), height(h) 
    {
        areaOfTriangle = 0.5 * base * height;
        cout << "Area of triangle is " << areaOfTriangle << endl;
    }
};

int main() 
 {
    Area obj1(5.0);
    Area obj2(4.0, 6.0);
    return 0;
}

