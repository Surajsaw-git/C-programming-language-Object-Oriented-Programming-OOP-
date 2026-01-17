/* Create a program to find the sum of two numbers on different types of data having the
same function name.*/
#include <iostream>
using namespace std;

class Calculation

{
public:

int sum(int a, int b) 
{
    return a + b;
}

float sum(float a, float b) 

{
    return a + b;
}

double sum(double a, double b) 

{
    return a + b;
}
};

int main() 
{
    Calculation C_obj;
    cout << "Sum of integers: " << C_obj.sum(5, 7) << endl;
    cout << "Sum of floats: " << C_obj.sum(3.5f, 4.2f) << endl;
    cout << "Sum of doubles: " << C_obj.sum(2.5, 3.7) << endl;
    return 0;
}