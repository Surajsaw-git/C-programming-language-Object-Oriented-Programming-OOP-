#include <iostream>
using namespace std;
class Subject
{
    public:
    int n=0;
    float average(float array[], int size)
    {
        float sum=0;
        for(int i=0;i<size;i++)
        {
            sum=sum+array[i];
        }
        float avg=sum/n;
        return avg;
    }
    float highest(float array[], int size)
    {
        float max=array[0];
        for(int i=0;i<size;i++)
        {
            if(array[i]>max)
            {
                max=array[i];
            }
        }
        return max;
    }
    float lowest(float array[], int size)
    {
        float min=array[0];
        for(int i=0;i<size;i++)
        {
            if(array[i]<min)
            {
                min=array[i];
            }
        }
        return min;
    }
    void printTopScorer(float array[], int size, float topScore)
    {
        cout<<"Top scorer:"<<endl;
        for(int i=0;i<size;i++)
        {
            if(array[i]==topScore)
            {
                cout<<"Student no. "<<i+1<<endl;
            }
        }
    }
};
int main()
{
    Subject obj;
    cout<<"Enter number of students enrolled in the subject"<<endl;
    cin>>obj.n;
    float arr[obj.n];
    cout<<"Enter marks of each student :-"<<endl;
    for(int i=0;i<obj.n;i++)
    {
        cout<<"Enter marks of student no. "<<i+1<<endl;
        cin>>arr[i];
    }
    char choice;
    cout<<"Enter"<<endl;
    cout<<"1: if you want to insert an element"<<endl;
    cout<<"2: if you want to delete an element"<<endl;
    cout<<"3: if you want to search an element"<<endl;
    cout<<"any other key: if no changes are required"<<endl;
    cin>>choice;
    if(choice=='1')
    {
        obj.n++;
        float num;
        int pos;
        cout<<"Enter the marks you want to insert"<<endl;
        cin>>num;
        cout<<"Enter the position in which you want to insert"<<endl;
        cin>>pos;
        for(int i=obj.n;i>pos-1;i--)
        {
            arr[i]=arr[i-1];
        }
        arr[pos-1]=num;
        cout<<"New list of marks:-"<<endl;
        for(int i=0;i<obj.n;i++)
        {
            cout<<"Marks of student "<<i+1<<": "<<arr[i]<<endl;
        }
    }
    else if(choice=='2')
    {
        int pos;
        cout<<"Enter the position which you want to delete"<<endl;
        cin>>pos;
        for(int i=pos-1;i<obj.n;i++)
        {
            arr[i]=arr[i+1];
        }
        obj.n--;
        cout<<"New list of marks:-"<<endl;
        for(int i=0;i<obj.n;i++)
        {
            cout<<"Marks of student "<<i+1<<": "<<arr[i]<<endl;
        }
    }
    else if(choice=='3')
    {
        float num; int count=0;
        cout<<"Enter the marks that you want to search"<<endl;
        cin>>num;
        for(int i=0;i<obj.n;i++)
        {
            if(arr[i]==num)
            {
                count++;
                cout<<"Student no. "<<i+1<<" has scored "<<num<<" marks"<<endl;
            }
        }
        if(count==0)
        {
            cout<<"No student has scored "<<num<<" marks"<<endl;
        }
    }
    float Average=obj.average(arr,obj.n);
    float Maximum=obj.highest(arr,obj.n);
    float Minimum=obj.lowest(arr,obj.n);
    cout<<"Statistics :-"<<endl;
    cout<<"Average marks: "<<Average<<endl;
    cout<<"Highest score: "<<Maximum<<endl;
    cout<<"Lowest score: "<<Minimum<<endl;
    obj.printTopScorer(arr,obj.n,Maximum);
    return 0;
}