/*
4) Temperature Tracker (Hourly)

Problem Statement:
Track hourly temperature data for 24 hours.

Description:
Use arrays to store and analyze 24 hourly readings.

Real-Life Scenario:
Weather apps display hourly updates.

Operations:
Insert, max/min, calculate average.

Tasks:

· Store 24 readings in an array
· Compute average, max, and min
· Find time with highest temperature
· Highlight readings above a threshold
*/
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

class Temperature
{
public:
    double temp[24];
    string day;
    double total_temp=0;
    double average_temp;

    void getdata()
    {
        cout<<"Enter the Day : ";
        cin>>day;
        for (int i = 0; i < 24; i++)
        {
            cout<<"Enter the temperature of "<<i+1<<" hour ( in Celcius) : ";
            cin>>temp[i];
            total_temp=total_temp+temp[i];
        }
        
    }

    void Calculate_Average_temp()
    {
        average_temp=total_temp/24;
    }

    void max_min_tem()
    {
        double max_temp=temp[0],min_tem=temp[0];
        for (int i = 0; i < 24; i++)
        {
            if (max_temp>temp[i])
            {
                max_temp=temp[i];
            }
            else if (min_tem<temp[i])
            {
                min_tem=temp[i];
            }   
        }
        cout<<"Maximum Temperature :"<<max_temp<<endl;
        cout << "==============================" << endl;
        cout<<"Minimum Temperature :"<<min_tem<<endl;
        cout << "==============================" << endl<<endl;
    }

     void above_hourly_average()
    {
        cout <<".....Highlight readings above a threshold..... "<<endl;
        cout << "\n================================================" << endl<<endl<<endl;
        for (int i = 0; i < 24; i++)
        {
            if (temp[i]>average_temp)
            {
                cout<<"Temperature of "<<i+1<<" hour of day is grater than average Temperature."<<endl;
                cout<<"Temperature that hour is "<<temp[i]<<endl;
                cout << "------------------------------------------------------------" << endl;
            }
        }
        
        
    }

    void Display()
    {
        cout << "\n=============================================" << endl;
        cout << ".......Temperature Tracker (Hourly) !........" << endl;
        cout << "=============================================" << endl<<endl;
        for (int i = 0; i < 24; i++)
        {
            cout << "-----------------------------------------" << endl;
            cout << "Temperature "<<i+1<<"hour of the day       : " <<temp[i]<< endl;
        }
        cout << "-----------------------------------------" << endl;
        cout<<"Avrage Temperature of day :"<<average_temp<<endl;
        cout << "=============================================" << endl;
    }
};

int main()
{
    Temperature obj;
    obj.getdata();
    obj.Calculate_Average_temp();
    obj.Display();
    obj.max_min_tem();
    obj.above_hourly_average();
    return 0;
}

