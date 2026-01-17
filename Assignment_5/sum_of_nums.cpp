#include <iostream>
using namespace std;

class Calculator 

{
public:

    // Inline member function to add two numbers
    inline int add(int a, int b) 
    
    {
        return a + b;
    }
};

int main() 

{
    Calculator calc; 

    int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    
    int result = calc.add(num1, num2);

    cout << "Sum of " << num1 << " and " << num2 << " is: " << result << endl;

    return 0;
}