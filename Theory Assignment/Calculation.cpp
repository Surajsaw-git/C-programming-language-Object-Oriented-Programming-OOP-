#include<iostream>
using namespace std;
class Calculation
{
private:

    double a,b,c;
    double x;
public:
    void getdata();
    void display_data();
    
    
};

void Calculation::getdata()
{
    cout<<"Enter the value of a : ";
    cin>>a;
    cout<<"Enter the value of b : ";
    cin>>b;
    cout<<"Enter the value of c : ";
    cin>>c;
}

void Calculation::display_data()
{
    
    if (b!=0)
    {
        x=(a/b)-c;
        cout<<"The value of X is "<<x<<endl;
    }
    else
    {
        cout<<"Calculation is not possible."<<endl;
    }
    
}
int main()
{
    Calculation objC;
    objC.getdata();
    objC.display_data();
    return 0;
}
