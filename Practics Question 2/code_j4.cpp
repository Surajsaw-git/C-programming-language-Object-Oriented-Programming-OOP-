/* Create two classes named Mammals and MarineAnimals. Create another class named
BlueWhale which inherits both the above classes. Now, create a function in each of these
classes which prints "I am mammal", "I am a marine animal" and "I belong to both the
categories: Mammals as well as Marine Animals" respectively. Now, create an object for
each of the above class and try calling 1 - function of Mammals by the object of Mammal,
2 - function of MarineAnimal by the object of MarineAnimal, 3 - function of BlueWhale by
the object of BlueWhale, 4 - function of each of its parent by the object of BlueWhale*/

#include<iostream>
using namespace std;

class Mammals
{
private:
    
public:
void display()
{
    cout<<"I am Mammals."<<endl;
}

};
class MarineAnimal
{
private:
    
public:
    void display()
    {
        cout<<"I am marineAnimal."<<endl;
    }

};
class BlueWhale : public Mammals, public MarineAnimal
{
public:
void display()
{
    cout<<"I belong to both the categories: Mammals as well as Marine Animals"<<endl;
}
    
public:

};
int main()
{
    Mammals m;
    m.display();
    MarineAnimal MA;
    MA.display();
    BlueWhale BW;
    BW.display();

    BW.Mammals::display();
    BW.MarineAnimal::display();

    return 0;
}

