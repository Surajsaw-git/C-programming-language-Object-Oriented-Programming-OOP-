/*
18) Plate Dispenser

Problem Statement:
Simulate a cafeteria plate dispenser.

Description:
Each plate is placed on top and removed from top (LIFO).

Real-Life Scenario:
Used in food service operations.

Operations:
Push, pop, peek.

Tasks:
· Add/remove plates
· Display top plate
· Show all plates
· Prevent underflow
*/

#include<iostream>
#include<stack>
#include<string>

using namespace std;
class Plate
{
private:
    stack <string> st;
public:
    string plate_name[100];
    int quantity;
    int count=0;

    void AddPlate()
    {
        cout<<"Enter no. of plate you want add : ";
        cin>>quantity;
        if (count + quantity > 100)
        {
            cout<<"We can't add more plates. Dispenser full."<<endl;
            return;
        }
        else
        {
            for (int i = 0; i < quantity; i++)
            {
                cout<<"Enter name of plate : ";
                cin>>plate_name[count];
                st.push(plate_name[count]);
                cout<<"Plate Added : "<<plate_name[count]<<endl;
                count++;
            }
        }
    }

    void RemovePlate()
    {
        int quantity_pop;

        if (st.empty())
        {
            cout << "No plates to remove! Dispenser is empty." << endl;
            return;
        }

        cout<<"Enter no. of plate you want remove : ";
        cin>>quantity_pop;

        if (quantity_pop > count)
        {
            cout << "Cannot remove more plates than available!" << endl;
            return;
        }

        for (int i = 0; i < quantity_pop; i++)
        {
            cout << "Removed plate: " << st.top() << endl;
            st.pop();
            count--;
        }
    }
    
    void showTopPlate()
    {
        if (st.empty())
        {
            cout << "No plates to show! Dispenser is empty." << endl;
            return;
        }
        cout<<"Top plate : "<<st.top()<<endl;
    }

    void showAllPlate()
    {
        if (st.empty())
        {
            cout << "No plates to show! Dispenser is empty." << endl;
            return;
        }
        cout << "All plates in dispenser (top to bottom):" << endl;
        for (int i = count - 1; i >= 0; i--)
        {
            cout << "Plate: " << plate_name[i] << endl;
        }
    }
};
int main()
{
    Plate obj;
    int choice;
    do
    {
        cout << "\n===========================" << endl;
        cout << "      Plate Dispenser      " << endl;
        cout << "===========================" << endl;
        cout << "1. Add Plate" << endl;
        cout << "2. Remove Plate" << endl;
        cout << "3. Show Top Plate" << endl;
        cout << "4. Show All Plates" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            obj.AddPlate();
            break;

        case 2:
            obj.RemovePlate();
            break;

        case 3:
            obj.showTopPlate();
            break;
        
        case 4:
            obj.showAllPlate();
            break;

        case 5:
            cout << "Exiting Plate Dispenser. Goodbye!" << endl;
            break;

        default:
            cout << "Invalid choice! Please select 1 to 5." << endl;
            break;
        }
    } while (choice!=5);
    
    return 0;
}
