#include <iostream>
using namespace std;
class Student
{
    public:
    void percentage()
    {
        int n,m;
        cout<<"Enter number of students"<<endl;
        cin>>n;
        cout<<"Enter number of subjects"<<endl;
        cin>>m;
        double students[n];
    for(int i=0; i<n; i++)
    {
        double marks[m];
        cout<<"Enter marks of student "<<i+1<<endl;
        for(int j=0; j<m; j++)
        {
            cout<<"Enter marks of student "<<i+1<<" for subject "<<j+1<<endl;
            cin>>marks[j];
        }
        double sum=0;
        for(int k=0; k<m; k++)
        {
            sum=sum+marks[k];
        }
        double percentage=(sum/m);
        students[i]=percentage;
    }
    cout<<"Percentage details of students:"<<endl;
    for(int t=0; t<n; t++)
    {
        cout<<"Percentage of student "<<t+1<<" is "<<students[t]<<endl;
    }
    }
};
int main()
{
    Student obj;
    obj.percentage();
    return 0;
}


