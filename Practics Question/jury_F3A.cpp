/*
3) Monthly Expense Manager

Problem Statement:
Develop a system to monitor expenses for each day of a month.

Description:
Use an array to store expenses for 30 days and provide analytics.

Real-Life Scenario:
Used in budgeting apps.

Operations:
Add, update, sum, find peak day.

Tasks:

· Create array for daily expenses
· Calculate total and average spending
· Find day with highest expense
· Filter days above daily average
*/
#include<iostream>
#include<algorithm>
#include<string>

using namespace std;

class Expenses
{
public:
    int money[30];
    int total_money=0;
    double average_perday;

    void getdata()
    {
        for (int i = 0; i < 30; i++)
        {
            cout<<"Enter the expenses of "<<i+1<<" day of month : ";
            cin>>money[i];
            total_money=total_money+money[i];
        }
    }

    void CalculateAverage()
    {
        average_perday=total_money/30;
    }

    void Display()
    {
        cout << "\n ..... Money Expenses !......" << endl;
        for (int i = 0; i < 30; i++)
        {
            cout << "---------------------------" << endl;
            cout << "Money "<<i+1<<"day of month       : " <<money[i]<< endl;
        }
        cout << "---------------------------" << endl;
        cout<<"Avrage Expenses per day :"<<average_perday<<endl;
        cout << "==============================" << endl;
    }

    void highest_expense()
    {
        int max_expense=money[0];
        int min_expense=money[0];
        for (int i = 0; i < 30; i++)
        {
            if (max_expense<money[i])
            {
                max_expense=money[i];
            }
            else if (min_expense>money[i])
            {
                min_expense=money[i];
            }
            
        }
        cout<<"Maximum Expenses per day :"<<max_expense<<endl;
        cout << "==============================" << endl;
        cout<<"Minimum Expenses per day :"<<min_expense<<endl;
        cout << "==============================" << endl<<endl;
    }

    void above_daily_average()
    {
        cout <<".....Expenses Above Daily Average Money..... "<<endl;
        cout << "\n==============================" << endl;
        for (int i = 0; i < 30; i++)
        {
            if (money[i]>average_perday)
            {
                cout<<"Expenses of "<<i+1<<" day of month is grater than average money Expenses."<<endl;
                cout<<"Money Expenses that day is "<<money[i]<<endl;
                cout << "---------------------------" << endl;
            }
        }
        
        
    }
};
int main()
{
    Expenses obj;
    obj.getdata();
    obj.CalculateAverage();
    obj.Display();
    obj.highest_expense();
    obj.above_daily_average();
    return 0;
}