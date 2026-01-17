#include <iostream>
#include <stack>  // Library for stack

using namespace std;

int main() {
    stack<int> st;  // Declare a stack of integers

    st.push(10);   // Stack: 10
    st.push(20);   // Stack: 10, 20
    st.push(30);   // Stack: 10, 20, 30

    cout << "Top element: " << st.top() << endl;  // 30
    st.pop();  // Removes 30

    cout << "Top after pop: " << st.top() << endl;  // 20

    cout << "Stack size: " << st.size() << endl;

    // Check if stack is empty
    if (st.empty()) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack is not empty." << endl;
    }

    return 0;
}
