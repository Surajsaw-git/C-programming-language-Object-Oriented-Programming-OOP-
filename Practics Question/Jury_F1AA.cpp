/*
1) Student Marks Analyzer

Problem Statement:
Build a program to analyze students' marks in a subject.

Description:
Store marks of students in an array and compute average, highest, lowest, and frequency of a
particular score.

Real-Life Scenario:

School systems use this data to generate result sheets.

Operations:
Insert, search, sort, calculate average/highest/lowest.

Tasks:

. Store marks in an array

· Calculate stats

· Sort and display top scorers
· Count how many scored above 90
*/

#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

class Marks
{
private:
    string name_student[100];
    string subject_name;
    int mark[100];
    int Total_marks=0;
    int Average_marks;
    int no_student;
public:

    void Getmarks()
    {
        cout<<"enter the no. of student : ";
        cin>>no_student;
        cout<<"Enter the name of subject : ";
        cin>>subject_name;
        for (int i = 0; i < no_student; i++)
        {
            cout<<i+1<<". Enter the name of sudent :";
            cin>>name_student[i];
            cout<<"Enter the marks : ";
            cin>>mark[i];
        }
    }
    
    void CalculateAvg()
    {
        for (int i = 0; i < no_student; i++)
        {
           Total_marks=mark[i]+Total_marks; 
        }

        Average_marks=Total_marks/no_student;
        
    }

    void Display()
    {
        for (int i = 0; i < no_student; i++)
        {
            cout<<i+1<<"."<<name_student[i]<<" : "<<mark[i]<<endl;
        }

        cout<<"Avgrage marks of a subject : "<<Average_marks<<endl;
        
    }

    void Top_Scorers()
    {
        sort(mark,mark+no_student,greater<int>());

        cout<<"Top Scorers : "<<endl;
        for (int i = 0; i < 5; i++)
        {
            cout<<i+1<<". "<<mark[i]<<endl;
        }
        
    }

    void Above90()
    {
        int above90 =0;
        for (int i = 0; i < no_student; i++)
        {
            if (mark[i]>90)
            {
                above90++;
            }
        }
        cout<<"above 90 : "<<above90<<endl;

       int less40 = 0;
    
       for (int i = 0; i < no_student; i++)
        {
            if (mark[i]<40)
            {
                less40++;
            }
        }
        cout<<"less 40 : "<<less40<<endl;
    }

    void frequency()
    {
        int frequency_mark;
        cout<<"Enter the marks of a particular score :";
        cin>>frequency_mark;
        int frequency_count=0;
        for (int i = 0; i < no_student; i++)
        {
            if (mark[i]==frequency_mark)
            {
                frequency_count++;
            }
        }
        cout<<"frequency of "<<frequency_mark<<" : "<<frequency_count<<endl;
    }
};

int main()
{
    Marks obj;
    obj.Getmarks();
    obj.CalculateAvg();
    obj.Display();
    obj.Top_Scorers();
    obj.Above90();
    obj.frequency();
    return 0;
}

