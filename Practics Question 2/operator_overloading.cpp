#include<iostream>
using namespace std;

class Complex
{
private:
    int real,imag;
public:

    Complex()
    {
        real=0;
        imag=0;
    }

    Complex(int r,int i)
    {
        real=r;
        imag=i;
    }

    //operator overloading syntax
    Complex operator+ (Complex c)
    {
        Complex temp;
        temp.real=real+c.real;
        temp.imag=imag+c.imag;
    }

    void Display()
    {
        cout<< "Complex is "<<real<<" + "<<imag<<"i"<<endl;
    }
};

int main()
{
    Complex c1(13,17);
    Complex c2(2,7);
    Complex c3;

    c3=c1+c2;
    c3.Display();


    return 0;
}