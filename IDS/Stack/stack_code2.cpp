#include <iostream>
#include <stack>  // For using stack STL

using namespace std;

int main() {
    stack<int> st;

    // Push elements into the stack
    st.push(5);
    cout << "Pushed: 5 into the stack." << endl;

    st.push(2);
    cout << "Pushed: 2 into the stack." << endl;

    st.push(1);
    cout << "Pushed: 1 into the stack." << endl;

    st.push(9);
    cout << "Pushed: 9 into the stack." << endl;

    // Pop elements from the stack
    if (!st.empty()) {
        cout << "Popped: " << st.top() << " from the stack." << endl;
        st.pop();
    }

    if (!st.empty()) {
        cout << "Popped: " << st.top() << " from the stack." << endl;
        st.pop();
    }

    if (!st.empty()) {
        cout << "Popped: " << st.top() << " from the stack." << endl;
        st.pop();
    }

    // Peek the top element
    if (!st.empty()) {
        cout << "Peek: " << st.top() << endl;
    } else {
        cout << "Stack is empty." << endl;
    }

    // Check if stack is empty
    cout << "IsEmpty: " << (st.empty() ? "true" : "false") << endl;

    // Get size of stack
    cout << "Size of stack: " << st.size() << endl;

    return 0;
}
