#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int numSubjects;
    int marks[10];                          
    float percentage;                       

public:

    // Function to input student details and marks

    void inputDetails() 
    {
        cout << "Enter student name: ";
        cin >> name;
        cout << "Enter number of subjects: ";
        cin >> numSubjects;

        cout << "Enter marks for " << numSubjects << " subjects:" << endl;
        for (int i = 0; i < numSubjects; i++) {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    // Function to calculate percentage

    void calculatePercentage() 
    {
        int total = 0;
        for (int i = 0; i < numSubjects; i++) 
        {
            total += marks[i];
        }
        percentage = (float)total / numSubjects;                  
    }

    // Function to display student details and percentage

    void displayDetails() 
    {
        cout << "\nStudent Name: " << name << endl;
        cout << "Marks in " << numSubjects << " subjects: ";
        for (int i = 0; i < numSubjects; i++) 
        {
            cout << marks[i] << " ";
        }
        cout << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main() 
{
    int numStudents;

    cout << "Enter the number of students: ";
    cin >> numStudents;

    
    Student students[10]; 

    // Input details for each student

    for (int i = 0; i < numStudents; i++) 
    {
        cout << "\nEnter details for student " << i + 1 << ":" << endl;
        students[i].inputDetails();
        students[i].calculatePercentage(); 
    }

    // Display details for each student

    cout << "\nStudent Details:" << endl;
    for (int i = 0; i < numStudents; i++) 
    {
        students[i].displayDetails();
        cout << "-------------------------" << endl;
    }

    return 0;
}