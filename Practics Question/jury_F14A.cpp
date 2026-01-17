/*
14) Parentheses Checker

Problem Statement:
Check if parentheses in a string are balanced.

Description:
Push opening brackets and match with closing using stack.

Real-Life Scenario:
Used in code editors to validate syntax.

Operations:
Push, pop, match.

Tasks:

· Implement a bracket matcher
· Check valid expressions
· Return first error if unbalanced
Test with nested expressions
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

class BracketChecker {
public:
    int isMatching(char open, char close) 
    {
        if ((open == '(' && close == ')') || (open == '{' && close == '}') || (open == '[' && close == ']')) 
            
        {
            return 1;
        }
        return 0;
    }

    void checkExpression(string expression) 
    
    {
        stack<char> st;
        int error = 0;

        for (int i = 0; i < expression.length(); i++) 
        
        {
            char ch = expression[i];

            if (ch == '(' || ch == '{' || ch == '[') 
            {
                st.push(ch);
            }

            else if (ch == ')' || ch == '}' || ch == ']') 
            
            {
                if (st.empty()) 
                {
                    cout << "Error: Closing '" << ch << "' at position " << i << " has no matching opening bracket." << endl;
                    error = 1;
                    break;
                }
                char top = st.top();

                if (isMatching(top, ch) == 0) 
                
                {
                    cout << "Error: Bracket mismatch at position " << i << ": '" << top << "' doesn't match '" << ch << "'" << endl;
                    error = 1;
                    break;
                }
                st.pop();
            }
        }

        if (error == 0) 
        
        {
            if (!st.empty()) 
            
            {
                cout << "Error: Unmatched opening bracket(s) remain in expression." << endl;
            }
            else 
            
            {
                cout << "Success: Parentheses are balanced!" << endl;
            }
        }
    }
};

int main() 
{
    BracketChecker checker;
    string expr;

    cout << "Enter an expression to check: ";
    cin >> expr;

    checker.checkExpression(expr);

    return 0;
}
