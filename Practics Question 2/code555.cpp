#include<iostream>
using namespace std;

class Base
{

public:

    virtual void show()
    {
        cout<<"it is a base class"<<endl;
    }

    void display()
    {
        cout<<"hello i am suraj."<<endl;
    }

};
class derive : public Base
{
private:
    
public:
    void show()
    {
        cout<<"it is a derive class"<<endl;
    }

    void display()
    {
        cout<<"hello i am from soc 2."<<endl;
    }
    
};
int main()
{
    Base obj_b;
    Base *ptr;
    ptr=&obj_b;
    cout<<" it is for base class."<<endl;
    ptr->display();
    ptr->show();
    derive obj_d;
    ptr=&obj_d;
    cout<<" it is for derive class."<<endl;
    ptr->display();
    ptr->show();

    return 0;
}



