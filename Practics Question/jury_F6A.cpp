/*
6) Quiz Scoreboard

Problem Statement:

Store and rank scores of a quiz competition.

Description:
Use arrays to store and sort scores for leaderboard display.

Real-Life Scenario:
Used in gaming and quiz apps.

Operations:
Insert, sort, display.

Tasks:

Insert scores
· Sort in descending order

. Display top 3
. Search for a particular score
*/

#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

class Quiz
{
    int no_participant;
    int score[100];
    string name[100];
public:

    void getdata()
    {
        int count=0;
        cout<<"Enter no of participant : ";
        cin>>no_participant;
        if (no_participant>100)
        {
            cout<<"Seats are full !!....."<<endl;
            return;
        }
        else
        {
            for (int i = 0; i < no_participant; i++)
            {
                cout<<"Enter name of participant : ";
                cin>>name[i];
                cout<<"Rank of "<<name[i]<<" : ";
                cin>>score[i];
                count++;

            }
            
        }
        
        
    }

    void display()
    {
        for (int i = 0; i <no_participant; i++)
        {
            cout << "==============================" << endl;
            cout<<"Name : "<<name[i]<<endl;
            cout<<"Rank of "<<score[i]<<" : "<<endl;
            cout << "==============================" << endl;
        }
        
    }

    void leaderboard()
    {
        sort(score,score+no_participant);

        for (int i = 0; i < 3; i++)
        {
            cout << "==============================" << endl;
            cout<<i+1<<". Rank score is "<<score[i]<<endl;
        }
        
    }
   
};
int main()
{
    Quiz obj;
    obj.getdata();
    obj.display();
    obj.leaderboard();
    return 0;

}


