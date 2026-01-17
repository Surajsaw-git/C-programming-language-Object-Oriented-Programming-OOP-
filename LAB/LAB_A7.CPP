#include<iostream>
using namespace std;

class Complex
{
private:
    int real, imag;
public:

    Complex()
    {
        real = 0;
        imag = 0;
    }

    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }

    // Operator overloading for +
    Complex operator+ (Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    // Operator overloading for *
    Complex operator* (Complex c)
    {
        Complex temp;
        temp.real = real * c.real - imag * c.imag;
        temp.imag = real * c.imag + imag * c.real;
        return temp;
    }

    // Friend function for >> operator
    friend istream& operator>> (istream &in, Complex &c)
    {
        cout << "Enter real part: ";
        in >> c.real;
        cout << "Enter imaginary part: ";
        in >> c.imag;
        return in;
    }

    // Friend function for << operator
    friend ostream& operator<< (ostream &out, Complex c)
    {
        out << c.real << " + " << c.imag << "i";
        return out;
    }

    void Display()
    {
        cout << "Complex is " << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1, c2, c3, c4;

    // Input using >> operator
    cin >> c1;
    cin >> c2;

    // Addition
    c3 = c1 + c2;

    // Multiplication
    c4 = c1 * c2;

    // Output using << operator
    cout << "Sum = " << c3 << endl;
    cout << "Product = " << c4 << endl;

    return 0;
}
