/*Write a C++ program for Employee Information:
Create a base class Employee with a virtual function displayDetails(). Derive Manager and
Clerk and override displayDetails().*/
#include<iostream>
#include<string>

using namespace std;

class Employee
{

public:

    virtual void Dispaly()
    {
        cout<<"Detail of employee."<<endl<<endl<<endl;
    }
    
};
class Manager : public Employee
{

public:

    void Dispaly() override
    {
        cout<<"Detail of Manager:-"<<endl;
        cout<<"Name: Suraj saw"<<endl;
        cout<<"ID: Suraj1240"<<endl;
        cout<<"Salary: 150000/-"<<endl<<endl<<endl;
    }
    
};
class Clerk : public Employee
{

public:

    void Dispaly()
    {
        cout<<"Detail of Clerk"<<endl;
        cout<<"Name: Satish kumar"<<endl;
        cout<<"Id: Satish1155"<<endl;
        cout<<"Salary: 55000/-"<<endl;
    }
    
};
int main()
{
    // Employee* ptr[2];
    // Employee obj;
    // ptr[2]=&obj;
    // ptr[0]= new Manager();
    // ptr[1]= new Clerk();

    // ptr[2]->Dispaly();
    // for (int i = 0; i < 2; i++)
    // {
    //     ptr[i]->Dispaly();
    // }
//######################################################################
    // Employee E;
    // Manager M;
    // Clerk C;

    // E.Dispaly();
    // M.Dispaly();
    // C.Dispaly();

//#######################################################################

    Employee e;
    Manager m;
    Clerk c;

    Employee* ptr;

    ptr=&e;
    ptr->Dispaly();

    ptr=&m;
    ptr->Dispaly();

    ptr=&c;
    ptr->Dispaly();

    
    return 0;
}

