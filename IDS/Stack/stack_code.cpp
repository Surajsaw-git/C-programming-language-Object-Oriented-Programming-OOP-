#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

class stack_code
{
private:
    int *arr;
    int size;
    int top;
public:
    stack_code(int s)
    {
        size=s;
        top=-1;
        arr=new int[s];
    }

    void push(int value)
    {
        if (top==size-1)
        {
            cout<<"Stack overflow !!"<<endl;
            return;
        }
        else
        {
            top++;
            arr[top]=value;
            cout<<"Pushed : "<<value<<" into the stack."<<endl;
        }
        
        
    }

    void pop()
    {
        if (top==-1)
        {
            cout<<" Stack Under flow"<<endl;
            return;
        }

        else
        {
            top--;
            cout<<"poped : "<<arr[top+1]<<" from the stack."<<endl;
        }
    }

    int peek()
    {
        if (top==-1)
        {
            cout<<" Stack is empty"<<endl;
            return -1;
        }

        else
        {
            return arr[top];
        }
    }

    bool Isempty()
    {
        return top==-1;
    } 

    int Issize()
    {
        return top+1;
    }
};
int main()
{
    stack_code obj(5);
    obj.push(5);
    obj.push(2);
    obj.push(1);
    obj.push(9);
    obj.pop();
    obj.pop();
    obj.pop();
    cout<<"peek : "<<obj.peek()<<endl;
    cout<<"IsEmpty : "<<obj.Isempty()<<endl;
    cout<<"Size of stack : "<<obj.Issize()<<endl;

    return 0;
}

