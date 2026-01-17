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
· Insert scores
· Sort in descending order
· Display top 3
· Search for a particular score
*/

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

class Quiz
{
    int no_participant;
    int rank[100];
    string name[100];

public:
    Quiz()
    {
        no_participant = 0; // initialize total participants to 0
    }

    void getdata()
    {
        int new_entries;
        cout << "Enter number of new participants to add: ";
        cin >> new_entries;

        if (no_participant + new_entries > 100)
        {
            cout << "Cannot add more participants. Maximum limit reached." << endl;
            return;
        }

        for (int i = 0; i < new_entries; i++)
        {
            cout << "Enter name of participant: ";
            cin >> name[no_participant];
            cout << "Score of " << name[no_participant] << " : ";
            cin >> rank[no_participant];
            no_participant++;
        }
    }

    void display()
    {
        cout << "\n======= All Participants =======" << endl;
        for (int i = 0; i < no_participant; i++)
        {
            cout << "==============================" << endl;
            cout << "Name : " << name[i] << endl;
            cout << "Score : " << rank[i] << endl;
            cout << "==============================" << endl;
        }
    }

    void leaderboard()
    {
        // Create an array of pairs to sort name and score together
        pair<int, string> leaderboard[100];

        for (int i = 0; i < no_participant; i++)
        {
            leaderboard[i] = make_pair(rank[i], name[i]);
        }

        sort(leaderboard, leaderboard + no_participant, greater<pair<int, string>>());

        cout << "\n======= Top 3 Participants =======" << endl;
        for (int i = 0; i < 3 && i < no_participant; i++)
        {
            cout << "==============================" << endl;
            cout << "Name : " << leaderboard[i].second << endl;
            cout << "Score : " << leaderboard[i].first << endl;
            cout << "==============================" << endl;
        }
    }

    void searchScore()
    {
        int s;
        bool found = false;
        cout << "Enter score to search: ";
        cin >> s;

        cout << "\n======= Search Result =======" << endl;
        for (int i = 0; i < no_participant; i++)
        {
            if (rank[i] == s)
            {
                cout << "==============================" << endl;
                cout << "Name : " << name[i] << endl;
                cout << "Score : " << rank[i] << endl;
                cout << "==============================" << endl;
                found = true;
            }
        }

        if (!found)
        {
            cout << "No participant with score " << s << " found." << endl;
        }
    }
};

int main()
{
    Quiz obj;
    int choice;

    do
    {
        cout << "\n===================================" << endl;
        cout << "           QUIZ SCOREBOARD         " << endl;
        cout << "===================================" << endl;
        cout << "1. Insert Participant Data" << endl;
        cout << "2. Display All Participants" << endl;
        cout << "3. Show Leaderboard (Top 3)" << endl;
        cout << "4. Search for a Particular Score" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                obj.getdata();
                break;
            case 2:
                obj.display();
                break;
            case 3:
                obj.leaderboard();
                break;
            case 4:
                obj.searchScore();
                break;
            case 5:
                cout << "Exiting... Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
