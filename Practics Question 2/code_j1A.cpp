#include<iostream>
#include<string>
using namespace std;

class Person
{
    protected:
    string name;
    string id;
    int age;
    public:
    void Setdata(string n, string i , int a)
    {
        name = n;
        id = i;
        age = a;
    }

    void display()
    {
        cout<<"Name:"<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class Father : public Person
{
    public:
    
    
};
class son : public Father
{
    public:
    
};

int main()
{
    son obj;
    obj.Setdata("suraj","surj1240",21);
    obj.display();
    obj.Father::Setdata("sagar","sagar1155",24);
    obj.Father::display();
    obj.Person::Setdata("shubham","shubham0959",22);
    obj.Person::display();
    

    return 0;
}