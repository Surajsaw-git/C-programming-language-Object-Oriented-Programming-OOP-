#include<iostream>
using namespace std;

class Human
{
private:
    int a;
protected:
    int b;
public:
    int c=10;
};
int main()
{
    Human Rohit;
    Rohit.a=10;
    Rohit.b=10;
    Rohit.c;
cout<<Rohit.a<<endl;
cout<<Rohit.b<<endl;
cout<<Rohit.c<<endl;
    return 0;
}

