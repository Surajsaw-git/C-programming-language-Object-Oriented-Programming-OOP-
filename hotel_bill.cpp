#include<iostream>
using namespace std;
int main()
{
    int tabal_no,seareal_no,qty,no_of_particular;
    char name[50],date[10],time[10],particular[50],mobile_no[20];
    float cost,total_amount=0;


    cout<<"\n\n\n\n\n\n\n\n\n\n................WELCOME TO MY RESTAURANT................."<<"\n\n";
    cout<<"Enter the Bill No. :";
    cin>>seareal_no;
    cout<<"Enter the date :";
    cin>>date;
    cout<<"Enter the time :";
    cin>>time;
    cout<<"Enter Table no. :";
    cin>>tabal_no;
    cout<<"Enter the Name of coustomer :";
    cin>>name;
    cout<<"Enter Mobile no. :";
    cin>>mobile_no;
    cout<<"Enter the no. of particular :";
    cin>>no_of_particular;
    for (int i = 1; i <=no_of_particular ; i++)
    {
        cout<<"Enter the particular name :";
        cin>>particular;
        cout<<"Enter the no. "<<particular<<" you want :";
        cin>>qty;
        cout<<"Enter the cost of "<<particular<<" :";
        cin>>cost;
        
        total_amount=cost*qty+total_amount;
    }

    if (total_amount>5000 && total_amount<10000)
    {
        cout<<"you are eligible for 10%"<<"\n";
        total_amount=total_amount-(total_amount*10/100);

    }
    else if (total_amount>10000 && total_amount<15000)
    {
        cout<<"you are eligible for 20%"<<"\n";
        total_amount=total_amount-(total_amount*20/100);
    }
    else if (total_amount>15000 && total_amount<20000)
    {
        cout<<"you are eligible for 25%"<<"\n";
        total_amount=total_amount-(total_amount*25/100);
    }
    else if (total_amount>20000)
    {
        cout<<"you are eligible for 25%"<<"\n";
        total_amount=total_amount-(total_amount*25/100);
    }
    else
    {
        cout<<"We're glad you enjoyed your dining experience with us, and we hope to serve you again soon. Who knows, maybe next time you'll qualify for that discount!"<<"\n";
    }
    cout<<"Total amount ="<<total_amount<<"\n";
    cout<<"..........We loved serving you! Thanks for dining with us. We're looking forward to welcoming you back soon!............"<<"\n";
    
    
    return 0;

}
