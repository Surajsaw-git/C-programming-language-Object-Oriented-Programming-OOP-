/*Write a C++ program for the following output. Use function overloading.
Integer: 10
Double: 5.5
Two Integers: 3 and 7
String: Hello*/

#include<iostream>
using namespace std;

class Overloading
{
public:
    void Display(int i)
    {
        cout<<"Value of I is "<<i<<endl;
    }

    void Display(double d)
    {
        cout<<"Value of D is "<<d<<endl;
    }

    void Display(int i1, int i2)
    {
        cout<<"Two integer : "<<i1<<" and "<<i2<<endl;
    }

    void Display(string h)
    {
        cout<<"Print Hello : "<<h<<endl;
    }
};
int main()
{
    Overloading overloading;
    overloading.Display(10);
    overloading.Display(5.5f);
    overloading.Display(3,7);
    overloading.Display("Hello");
    return 0;
}


