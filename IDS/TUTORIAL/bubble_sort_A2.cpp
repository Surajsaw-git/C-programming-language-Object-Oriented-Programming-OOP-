#include<iostream>
using namespace std;

class bubble_sort
{
    int n;
    int arr[100];
public:


    void getdata()
    {
        cout<<"enter the value of n :";
        cin>>n;
        for (int i = 0; i < n; i++)
        {
            cout<<"array "<< i<<" value :";
            cin>>arr[i];
        }
    }

    void display_initial_array()
    {
        for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<<" ";
            
        }
    }

    void bubble_sorting()
    {
        for (int i = 0; i < n-1; i++)
        {
            for (int j = 0; j < n-1-i; j++)
            {
                if (arr[j]>arr[j+1])
                {
                    swap(arr[j],arr[j+1]);
                }
                
            }
            
        }
    }

    // void displayFinalResult()
    // {
    //     for (int i = 0; i < n; i++)
    //     {
    //         cout<<arr[i]<<" ";
            
    //     }
    // }
    
};

int main()
{
    bubble_sort obj;
    obj.getdata();
    obj.display_initial_array();
    cout<<endl;
    obj.bubble_sorting();
   // obj.displayFinalResult();/
    obj.display_initial_array();
    return 0;
}
