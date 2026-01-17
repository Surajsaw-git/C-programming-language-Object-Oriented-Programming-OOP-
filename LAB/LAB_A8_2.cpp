#include<iostream>
#include<string>
using namespace std;


class Employee 

{
protected:
    string name;
    string id;

public:
    void readEmployeeInfo() 
    
    {
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Employee ID: ";
        cin >> id;
    }

    void displayEmployeeInfo() {
        cout << "Employee Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
    }
};


class Department : public Employee 

{
protected:
    string deptName;

public:
    void readDepartmentInfo() 
    
    {
        readEmployeeInfo(); 
        cout << "Enter Department Name: ";
        cin >> deptName;
    }

    void displayDepartmentInfo() 
    
    {
        displayEmployeeInfo(); 
        cout << "Department: " << deptName << endl;
    }
};


class PFInfo : public Department 

{
private:
    float basicSalary;
    float pfAmount;

public:
    void readPFInfo() 
    
    {
        readDepartmentInfo();
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
        pfAmount = 0.12 * basicSalary; 
    }

    void displayPFInfo() 
    
    {
        displayDepartmentInfo(); 
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "PF Amount (12%): " << pfAmount << endl;
    }
};

int main() 

{
    PFInfo emp;

    cout << "--- Enter Employee Details ---" << endl;
    emp.readPFInfo();

    cout << "\n--- Employee Full Information ---" << endl;
    emp.displayPFInfo();

    return 0;
}
