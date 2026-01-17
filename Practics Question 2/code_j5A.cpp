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
class Cow: public Animal
{

public:
    void AnimalSound() override
    {
        cout<<"Sound of Cat is Moo Mooo........"<<endl;
    }
};
int main()
{
    Animal* ptr[3];
    ptr[0]=new Dog();
    ptr[1]=new Cat();
    ptr[2]=new Cow();

    for (int i = 0; i < 3; i++)
    {
        ptr[i]->AnimalSound();
        cout<<endl;
    }
    



    return 0;
}