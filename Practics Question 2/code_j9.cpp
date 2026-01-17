/* Write a C++ program for the following output.
Use function overloading.
Value of x + y is: 20
Value of x1 + d is: 21.2
Value of x + y + z is: 35*/

#include<iostream>
using namespace std;
class Overloading
{
public:
    void Add(int x,int y)
    {
        cout<<"Value of X and y is "<<x+y<<endl;
    }

    void Add(int x, double d)
    {
        cout<<"Value of X and d is "<<x+d<<endl;
    }

    void Add(int x,int y,int z)
    {
        cout<<"Value of X , y and z is "<<x+y+z<<endl;
    }
};
int main()
{
    Overloading overloading;
    overloading.Add(5,9);
    overloading.Add(5,9.9f);
    overloading.Add(5,9,11);
    return 0;
}


