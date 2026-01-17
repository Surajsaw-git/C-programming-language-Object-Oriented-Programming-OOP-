#include<iostream>
using namespace std;

class Shape
{
private:
    /* data */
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
    {}

    float Area() override
    {
        return 3.14*radius*radius;
    }

};
int main()
{
    Shape* ptr;

    Circle c(5);
    ptr=&c;
    cout<<"Area:"<<ptr->Area()<<endl;
    // Circle c(5);
    // cout<<"area:"<<c.Area()<<endl;
    return 0;
}



