#include<iostream>
using namespace std;

int main()
{
    int array[10]={10,20,30,40,50,60};
    int n = 6;

    // insertion

    int k, item;

    cout<<"enter the position of index where you want to insert element :";
    cin>>k;
    cout<<"enter the item value that you want to insert element :";
    cin>>item;




    for (int i = n-1; i >=k; i--)
    {
        array[i+1]=array[i];
    }

    array[k]=item;

    n = n+1;

    int updated_insertion_array[10];

    for (int i = 0; i < n; i++)
    {
        updated_insertion_array[i]=array[i];
        cout<<"updated_insertion_array["<<i<<"] :"<<updated_insertion_array[i]<<"\n";
    }

    // deletion

    int kk;
    cout<<"enter the position of index where you want to delet element :";
    cin>>kk;

    for (int i = kk; i < n; i++)
    {
        array[i]=array[i+1];
    }

    n=n-1;

   int updated_deletion_array[10];

    for (int i = 0; i < n; i++)
    {
        updated_deletion_array[i]=array[i];
        cout<<"updated_deletion_array["<<i<<"] :"<<updated_deletion_array[i]<<"\n";
    }

    //search

    int item_search;

    cout<<"enter the item value that you want to search element :";
    cin>>item_search;
    int count=0;

    for (int i = 0; i < n; i++)
    {
        if(array[i]==item_search)
        {

        cout<<"item found!!"<<"\n";
        count++;
        
        }
    }

    if (count==0)
    {
        cout<<"item is not found!!"<<"\n";
    }
    
    
    return 0;
}
