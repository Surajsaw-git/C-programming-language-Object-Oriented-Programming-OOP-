#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<" enter the value of n : ";
    cin>>n;
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cout<<"array "<< i<<" value :";
        cin>>arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
        
    }

    cout<<endl;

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

    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
        
    }


    return 0;
    
    
}
