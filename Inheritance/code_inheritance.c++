#include<iostream>
using namespace std;

class Car
{
private:
    
public:
Car()
{
    cout<<"Car"<<endl;
}
    
};
class Tata : public Car
{
private:

public:
    Tata()
    {
        cout<<"Tata";
    }
};
int main()
{
    Tata obj_car;
    return 0;
}


