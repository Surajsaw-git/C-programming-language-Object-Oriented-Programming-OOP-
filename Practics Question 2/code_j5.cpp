/* Write a C++ program for Animal Sound:
Create a class Animal with a function makeSound(). Derive Dog, Cat, and Cow to override
the method with different sounds.
*/
#include<iostream>
using namespace std;
class Animal
{

public:
    virtual void AnimalSound()
    {
        cout<<"create sound of animal."<<endl;
    }
};

class Dog : public Animal
{

public:
    void AnimalSound() override
    {
        cout<<"Sound of Dog is bhow bhow........."<<endl;
    }
};

class Cat: public Animal
{

public:
    void AnimalSound() override
    {
        cout<<"Sound of Cat is Meau Meau........"<<endl;
    }
};

int main()
{
    Animal A;
    Dog D;
    Cat C;
    // A.AnimalSound();
    // D.AnimalSound();
    // C.AnimalSound();

    Animal* ptr;
    ptr=&A;
    ptr->AnimalSound();
    ptr=&D;
    ptr->AnimalSound();
    ptr=&C;
    ptr->AnimalSound();



    return 0;
}


