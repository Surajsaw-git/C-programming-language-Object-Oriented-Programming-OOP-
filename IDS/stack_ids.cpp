#include<iostream>
#include<stack>

using namespace std;

int main()
{
    stack<int> mystack;
    mystack.push(10);
    mystack.push(20);
    mystack.push(30);

    cout << "Top element: " << mystack.top() << endl;
    mystack.pop();
    cout << "Top element after pop: " << mystack.top() << endl;

    if (mystack.empty())
    {
        cout << "Stack is empty" << endl;
    }
    else
    {
        cout << "Stack is not empty" << endl;
    }

    cout << "Stack size: " << mystack.size() << endl;

    mystack.pop();
    mystack.pop();

    if (mystack.empty())
    {
        cout << "Stack is empty" << endl; // Fixed message here
    }
    else
    {
        cout << "Stack is not empty" << endl;
    }

    return 0;
}
