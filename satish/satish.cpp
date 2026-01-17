#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;
    float result;

    cout << "Enter numerator: ";
    cin >> numerator;

    cout << "Enter denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0)
            throw "Division by zero is not allowed!";

        result = static_cast<float>(numerator) / denominator;
        cout << "Result = " << result << endl;
    }
    catch (const char* msg) {
        cout << "Exception caught: " << msg << endl;
    }

    return 0;
}
