#include <iostream>
#include <stack>  // STL stack

using namespace std;

// Stack class using STL
class StackWrapper {
private:
    stack<int> st;  // STL stack as a private member

public:
    // Push operation
    void push(int value) {
        st.push(value);
        cout << "Pushed: " << value << " into the stack." << endl;
    }

    // Pop operation
    void pop() {
        if (!st.empty()) {
            cout << "Popped: " << st.top() << " from the stack." << endl;
            st.pop();
        } else {
            cout << "Stack Underflow!" << endl;
        }
    }

    // Peek/top operation
    int peek() {
        if (!st.empty()) {
            return st.top();
        } else {
            cout << "Stack is empty." << endl;
            return -1;
        }
    }

    // Check if stack is empty
    bool isEmpty() {
        return st.empty();
    }

    // Get size of stack
    int getSize() {
        return st.size();
    }
};

int main() {
    StackWrapper obj;  // Create object of the class

    obj.push(5);
    obj.push(2);
    obj.push(1);
    obj.push(9);

    obj.pop();
    obj.pop();
    obj.pop();

    cout << "Peek: " << obj.peek() << endl;
    cout << "IsEmpty: " << (obj.isEmpty() ? "true" : "false") << endl;
    cout << "Size of stack: " << obj.getSize() << endl;

    return 0;
}
