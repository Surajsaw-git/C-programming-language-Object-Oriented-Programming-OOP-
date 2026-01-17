#include <iostream>
#include <stack>

using namespace std;

class StackWrapper {
private:
    stack<int> st;

public:
    // Push operation
    void push(int value) 
    
    {
        st.push(value);
        cout << "Pushed: " << value << " into the stack." << endl;
    }

    // Pop operation
    void pop() 
    
    {
        if (!st.empty()) 
        {
            cout << "Popped: " << st.top() << " from the stack." << endl;
            st.pop();
        } 
        
        else 
        
        {
            cout << "Stack Underflow!" << endl;
        }
    }

    // Peek operation
    int peek() 
    
    {
        if (!st.empty()) 
        
        {
            return st.top();
        } 
        
        else 
        
        {
            cout << "Stack is empty." << endl;
            return -1;
        }
    }

    // Check if empty
    bool isEmpty() 
    
    {
        return st.empty();
    }

    // Get size
    int getSize() 
    
    {
        return st.size();
    }
};

int main() 

{
    StackWrapper obj;
    int n;

    cout << "Enter number of elements to push into the stack: ";
    cin >> n;

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) 
    
    {
        int val;
        cin >> val;
        obj.push(val);
    }

    int popCount;
    cout << "\nHow many elements do you want to pop? ";
    cin >> popCount;

    for (int i = 0; i < popCount; i++) 
    
    {
        obj.pop();
    }

    cout << "\nPeek: " << obj.peek() << endl;
    cout << "IsEmpty: " << (obj.isEmpty() ? "true" : "false") << endl;
    cout << "Size of stack: " << obj.getSize() << endl;

    return 0;
}
