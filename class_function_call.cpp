#include<iostream>
using namespace std;           // namespace std;

class Arithmatic
{

public:
    int a,b;

    //function to calculate sum and return the sum of a and b
    int calculate_sum()
    {
        return a+b;
    }

    //function to calculate sub and return the difference of a and b
    int calculate_sub()
    {
        return a-b;
    }

    //function to calculate multiplication and return the multiplication of a and b
    int calculate_mul()
    {
        return a*b;
    }

    //function to calculate division and return the division of a and b
    int calculate_div()
    {
        if (b!=0)
        {
            return(float)a/b;
        }
        else
        {
            cout<<"division is not possible";
        }
        
        
    }
};

int main()
{
    Arithmatic obj;
    obj.a;
    obj.b;

    cout << "Enter the value of a: ";
    cin >> obj.a;
    cout << "Enter the value of b: ";
    cin >> obj.b;

    // Call member functions to perform calculations
    int sum = obj.calculate_sum();
    int sub = obj.calculate_sub();
    int mul = obj.calculate_mul();
    float div = obj.calculate_div();

    // Output results
    cout << "Sum = " << sum << endl;
    cout << "Sub = " << sub << endl;
    cout << "Mul = " << mul << endl;
    cout << "Div = " << div << endl;
    return 0;
}