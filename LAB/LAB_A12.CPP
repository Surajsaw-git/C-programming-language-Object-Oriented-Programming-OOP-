#include <iostream>
using namespace std;

class Calculator 

{
    int numerator;
    int denominator;

public:
    void input() 
    {
        cout << "Enter numerator: ";
        cin >> numerator;
        cout << "Enter denominator: ";
        cin >> denominator;
    }

    void divide() 
    {
        try 
        {
            if (denominator == 0) 
            
            {
                throw "Division by zero is not allowed!";
            }

            float result = (float)numerator / denominator;
            cout << "Result: " << result << endl;
        }
        catch (const char* msg) 
        
        {
            cout << "Exception: " << msg << endl;
        }
    }
};

int main() 

{
    Calculator calc;
    calc.input();
    calc.divide();
    return 0;
}
