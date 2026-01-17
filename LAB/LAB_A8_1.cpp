#include<iostream>
#include<string>
using namespace std;


class Person 
{
protected:
    string name;
    int age;

public:
    void readPersonInfo() 
    
    {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPersonInfo() 
    
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


class Student : public Person 

{
private:
    int rollNo;
    string course;

public:
    void readStudentInfo() 
    
    {
        readPersonInfo(); 
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter course: ";
        cin >> course;
    }

    void displayStudentInfo() 
    
    {
        displayPersonInfo(); 
        cout << "Roll Number: " << rollNo << endl;
        cout << "Course: " << course << endl;
    }
};

int main() 

{
    Student s;

    cout << "--- Enter Student Details ---" << endl;
    s.readStudentInfo();

    cout << "\n--- Student Information ---" << endl;
    s.displayStudentInfo();

    return 0;
}
