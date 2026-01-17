/*
17) Expression Evaluation

Problem Statement:
Evaluate postfix arithmetic expressions using a stack.

Description:
Use stack to evaluate expressions like 3 4 + 5 *.

Real-Life Scenario:
Used in calculators and compilers.

Operations:
Push, pop, evaluate.

Tasks:
· Convert infix to postfix
· Evaluate postfix expression
· Handle invalid expressions
· Support +, -, *, /
*/

#include <iostream>
#include <stack>
#include <sstream>
using namespace std;

class ExpressionEvaluator {
public:
    int evaluatePostfix(string expr) {
        stack<int> st;
        stringstream ss(expr);
        string token;

        while (ss >> token) {
            if (isdigit(token[0])) { // Number
                st.push(stoi(token));
            } else if (token == "+" || token == "-" || token == "*" || token == "/") {
                if (st.size() < 2) {
                    cout << "Invalid expression!" << endl;
                    return -1;
                }

                int b = st.top(); st.pop();
                int a = st.top(); st.pop();

                if (token == "+") st.push(a + b);
                else if (token == "-") st.push(a - b);
                else if (token == "*") st.push(a * b);
                else if (token == "/") {
                    if (b == 0) {
                        cout << "Division by zero error!" << endl;
                        return -1;
                    }
                    st.push(a / b);
                }
            } else {
                cout << "Unknown token: " << token << endl;
                return -1;
            }
        }

        if (st.size() != 1) {
            cout << "Invalid postfix expression!" << endl;
            return -1;
        }

        return st.top();
    }
};

int main() {
    ExpressionEvaluator obj;
    string postfixExpr;

    cout << "Enter a postfix expression (e.g., 3 4 + 5 *): ";
    getline(cin, postfixExpr);

    int result = obj.evaluatePostfix(postfixExpr);
    if (result != -1) {
        cout << "Result: " << result << endl;
    }

    return 0;
}
