#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class Student_marks
{

public:
    string name_of_student,marks;
    int no_of_students,no_of_subjects,total_marks=0;
    double avg_marks=0.0,percentage=0.0;
};
int main()
{
    Student_marks mobj;
   
    cout<<"Enter the total no. of students :";
    cin>>mobj.no_of_students;
    for (int i = 0; i < mobj.no_of_students; i++)
    {
        cout<<"Enter Name of student :";
        // getline(cin,mobj.name_of_student);
        cin>>mobj.name_of_student;

        cout<<"Enter the no. of subjets : ";
        cin>>mobj.no_of_subjects;
        for (int i = 0; i < mobj.no_of_subjects; i++)
        {
            cout<<"Enter the marks of "<<i+1<<" : ";
            cin>>mobj.marks;
            mobj.total_marks=mobj.total_marks+mobj.marks[i];
            
        }
        mobj.avg_marks=mobj.total_marks/mobj.no_of_subjects;
        mobj.percentage=mobj.avg_marks;
        cout<<"The total marks : "<<mobj.total_marks<<"\n";
        cout<<"the avg marks is : "<<mobj.avg_marks<<"\n";
        cout<<"Percentage : "<<mobj.percentage<<"%"<<" \n";
        
    }
    // mobj.avg_marks=mobj.total_marks/mobj.no_of_subjects;
    // mobj.percentage=mobj.avg_marks;
    // cout<<"The total marks : "<<mobj.total_marks<<"\n";
    // cout<<"the avg marks is : "<<mobj.avg_marks<<"\n";
    // cout<<"Percentage : "<<mobj.percentage<<"%"<<" \n";
    
    return 0;
}


