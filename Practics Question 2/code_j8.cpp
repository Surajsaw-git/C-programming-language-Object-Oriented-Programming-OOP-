/* Create a class Vehicle, derive Car from it, and further derive ElectricCar from Car. Show
how members from all three classes can be accessed from ElectricCar.
*/
#include<iostream>
using namespace std;

class Vehicle
{

public:
    void Display()
    {
        cout<<"it is a class of Vehicle."<<endl;
    }
    
};
class Car : public Vehicle
{

public:
    void Display()
    {
        cout<<"it is a class of Car, which derive from Vehicle Class."<<endl;
    }
    
};
class ElectricCar : public Car
{

public:
    void Display()
    {
        cout<<"it is a class of Electric Car, which is derive from Car class ."<<endl;
    }
    
};
int main()
{
    ElectricCar e;
    e.Vehicle::Display();
    e.Car::Display();
    e.Display();
    return 0;
}
