#include<iostream>
#include<string>
using namespace std;

class student_inhertance
{
private:
    string name;
public:
    void setname(string n)
    {
        name=n;
    }
    void displayname()
    {
        cout<<"Name of the student is "<<name<<endl;
    }
   
};
class student1 : public student_inhertance
{
    public:
    // void display_section()
    // {
    //     cout<<"section of the student is soc2."<<endl;
    // }
};
class student2 : public student_inhertance
{
    public:
    // void display_section()
    // {
    //     cout<<"section of the student is soc2."<<endl;
    // }
};
class student3 : public student_inhertance
{
    public:
    // void display_section()
    // {
    //     cout<<"section of the student is soc2."<<endl;
    // }
};
class student4 : public student_inhertance
{
    public:
    // void display_section()
    // {
    //     cout<<"section of the student is soc2."<<endl;
    // }
};
class student5 : public student_inhertance
{
    public:
    // void display_section()
    // {
    //     cout<<"section of the student is soc2."<<endl;
    // }
};
int main()
{
    student1 obj1;
    obj1.setname("suraj saw");
    obj1.displayname();
    // obj.display_section();
    student2 obj2;
    obj2.setname("sudharshan");
    obj2.displayname();
    student3 obj3;
    obj3.setname("satish saw");
    obj3.displayname();
    student4 obj4;
    obj4.setname("sagar saw");
    obj4.displayname();
    student5 obj5;
    obj5.setname("padmesh saw");
    obj5.displayname();
    return 0;
}