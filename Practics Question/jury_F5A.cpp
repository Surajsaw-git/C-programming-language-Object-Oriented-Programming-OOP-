/*
5) Seat Booking System (Fixed Size)

Problem Statement:
Simulate seat booking for a 10-seat vehicle.

Description:
Each seat is an array index (0-9); booked or available.

Real-Life Scenario:

Used in simple bus or cab seat booking.

Operations:
Book seat, cancel booking, check status.

Tasks:

· Create array to hold seat status
· Allow booking and cancellation
· Display available seats
· Prevent double booking
*/

#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
class Booking
{
private:
    int quantity;
    int count=0;
    int seat_no[10];

    
public:

    Booking()
    {
        for (int i = 0; i < 10; i++)
        {
            seat_no[i]=0;

        }
        
        cout<<"Display Avilable seats :"<<endl;
        for (int i = 0; i <10; i++)
        {
            if (seat_no[i]==0)
            {
                count++;
                cout<<"Seat no. : "<<i+1<<endl;
            }
            
        }
        
    }
    
    void Book_ticket()
    {
        cout<<"how many seats you want to book ?";
        cin>>quantity;
        if (quantity>count)
        {
            cout<<"There are only "<<count<<" seats available."<<endl;
        }
        
        int booking[10];

        cout << "Enter " <<quantity<< " seat numbers to book (0-9):\n";
        for (int i = 0; i <quantity; i++)
        {
            cout << "Seat " << (i + 1) << ": ";
            cin >> booking[i];
        }
        
        
    }


};
int main()
{
    Booking obj;
    obj.Book_ticket();
    return 0;
}
