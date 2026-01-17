#include <iostream>
using namespace std;
class Bus
{
    public:
    int state[10];
    void bookSeat()
    {
        int n; 
        int count=0;
        cout<<"Here are the available seats:-"<<endl;
        for(int i=0;i<10;i++)
        {
            if(state[i]==0)
            {
                count++;
                cout<<"Seat no. "<<i+1<<endl;
            }
        }
        cout<<"How many seats you want to book?"<<endl;
        cin>>n;
        if(n>count)
        {
            cout<<"There are only "<<count<<" seats available."<<endl;
        }
        else
        {
            int booking[n]; 
            int invalid=0;
            cout<<"Enter "<<n<<" seat numbers you want to book: (1-10)"<<endl;
            for(int i=0;i<n;i++)
            {
                cout<<"Enter seat no. "<<endl;
                cin>>booking[i];
            }
            for(int i=0;i<n;i++)
            {
                if(state[booking[i]-1]==1)
                {
                    invalid++;
                }
            }
            if(invalid==0)
            {
                for(int i=0;i<n;i++)
                {
                    state[booking[i]-1]=1;
                }
                cout<<"Seats booked successfully!"<<endl;
            }
            else
            {
                cout<<"Invalid booking: you have chosen seats which are already booked."<<endl;
            }
        }
    }
    void cancelSeat()
    {
        int n; int count=0;
        cout<<"Here are the occupied seats:-"<<endl;
        for(int i=0;i<10;i++)
        {
            if(state[i]==1)
            {
                count++;
                cout<<"Seat no. "<<i+1<<endl;
            }
        }
        cout<<"How many seats you want to cancel?"<<endl;
        cin>>n;
        if(n>count)
        {
            cout<<"There are only "<<count<<" occupied seats."<<endl;
        }
        else
        {
            int cancel[n]; int invalid=0;
            cout<<"Enter "<<n<<" seat numbers you want to book: (1-10)"<<endl;
            for(int i=0;i<n;i++)
            {
                cout<<"Enter seat no. "<<endl;
                cin>>cancel[i];
            }
            for(int i=0;i<n;i++)
            {
                if(state[cancel[i]-1]==0)
                {
                    invalid++;
                }
            }
            if(invalid==0)
            {
                for(int i=0;i<n;i++)
                {
                    state[cancel[i]-1]=0;
                }
                cout<<"Seats cancel successfully!"<<endl;
            }
            else
            {
                cout<<"Invalid cancellation: you have chosen seats which are already not booked."<<endl;
            }
        }
    }
    void checkStatus()
    {
        cout<<"Status:-"<<endl;
        for(int i=0;i<10;i++)
        {
            if(state[i]==0)
            {
                cout<<"Seat no. "<<i+1<<": Available"<<endl;
            }
            else if(state[i]==1)
            {
                cout<<"Seat no. "<<i+1<<": Booked"<<endl;
            }
        }
    }
};
int main()
{
    Bus obj;
    for(int i=0;i<10;i++)
    {
        obj.state[i]=0;
    }
    char choice;
    do
    {
        cout<<"Welcome to bus seat booking portal!"<<endl;
        cout<<"Enter 'b' : To book seats"<<endl;
        cout<<"Enter 'c' : To cancel seats"<<endl;
        cout<<"Enter 's' : To check status"<<endl;
        cout<<"Enter any other key : To exit"<<endl;
        cin>>choice;
        if(choice=='b')
        {
            obj.bookSeat();
        }
        else if(choice=='c')
        {
            obj.cancelSeat();
        }
        else if(choice=='s')
        {
            obj.checkStatus();
        }
    cout<<"_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _"<<endl;
    } while (choice=='b' || choice=='c' || choice=='s');
    cout<<"THANK YOU!"<<endl;
    return 0;
}