#include<iostream> 
#include<string> 
#include<iomanip> 
using namespace std;

class Student 
{ 
    public: 
    string name; 
    string subjects[10]; 
    int marks[10]; 
    int total_marks = 0; 
    double average_marks = 0.0; 
    double percentage = 0.0; 
};

int main() 
{ 
    int no_of_students; 
    int no_of_subjects;

cout << "Enter the number of students: ";
cin >> no_of_students;
cout << "Enter the number of subjects: ";
cin >> no_of_subjects;

Student students[100];

for (int i = 0; i < no_of_students; i++)
{
    cout << "Enter the name of student " << i + 1 << ": ";
    cin >> students[i].name;
    
    students[i].total_marks = 0;
    
    for (int j = 0; j < no_of_subjects; j++)
    {
        string subject_name;
        int marks;
        
        cout << "Enter the name of subject " << j + 1 << " for " << students[i].name << ": ";
        cin >> subject_name;
        students[i].subjects[j] = subject_name;
        
        cout << "Enter the marks obtained in " << subject_name << ": ";
        cin >> marks;
        students[i].marks[j] = marks;
        
        students[i].total_marks += marks;
    }
    
    students[i].percentage = (students[i].total_marks * 100) / (no_of_subjects * 100);
}

cout << "\n-----------------------------------------" << endl;
cout << "----------STUDENT MARKSHEET-------------" << endl;

for (int i = 0; i < no_of_students; i++)
{
    cout << "Student Name: " << students[i].name << endl;
    
    cout << left << setw(20) << "Subject" 
         << setw(15) << "Marks Obtained" << endl;
    
    
    for (int j = 0; j < no_of_subjects; j++)
    {
        cout << left << setw(20) << students[i].subjects[j] 
             << setw(15) << students[i].marks[j] << endl;
    }
    
    
    cout << left << setw(20) << "Total Marks:" 
         << setw(15) << students[i].total_marks << endl;
    
    cout << left << setw(20) << "Percentage:" 
         << setw(15) << students[i].percentage << "%" << endl<<endl;
    
    cout<<"-----------------------------------------------------------"<<endl<<endl;
}

return 0;

}