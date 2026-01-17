/*
2) Inventory Stock Tracker

Problem Statement:
Track quantities of items in a small store using arrays.

Description:
Each item has an index; quantities are stored in an array for easy updates.

Real-Life Scenario:
Used in POS and small inventory systems.

Operations:
Update, read, search, report.

Tasks:

· Create array for stock quantities
· Update stock after a sale
· Search and display current quantity
· Display out-of-stock items
*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Inventory 

{
public:
    int Quantity[100];
    string Name_itam[100];
    string Item_ID[100];
    int Total_Quantity[100];
    int no_item, count = 0;

    void Add_item() 
    
    {
        if (count < 100) 
        
        {
            cout << "\nEnter the number of items you want to add: ";
            cin >> no_item;
            for (int i = 0; i < no_item; i++) 
            
            {
                cout << "\nEnter name of item: ";
                cin >> Name_itam[i];
                cout << "Enter ID of " << Name_itam[i] << ": ";
                cin >> Item_ID[i];
                cout << "Enter quantity of " << Name_itam[i] << ": ";
                cin >> Quantity[i];
                Total_Quantity[i] = 0;
                Total_Quantity[i] += Quantity[i];
                count++;
            }
        } 
        
        else 
        
        {
            cout << "\nStore is full!!!" << endl;
        }
    }

    void Search_Item() 
    
    {
        string Search_item_name;
        cout << "\nEnter the name of item to search: ";
        cin >> Search_item_name;
        bool found = false;

        for (int i = 0; i < count; i++) 
        
        {
            if (Search_item_name == Name_itam[i]) 
            
            {
                cout << "\nItem found!" << endl;
                cout << "---------------------------" << endl;
                cout << "Name of item       : " << Name_itam[i] << endl;
                cout << "ID of item         : " << Item_ID[i] << endl;
                cout << "Total Quantity     : " << Total_Quantity[i] << endl;
                cout << "---------------------------" << endl;
                found = true;
                break;
            }
        }

        if (!found) 
        
        {
            cout << "\nItem not found..." << endl;
        }
    }

    void Update_Quantity() 
    
    {
        string Update_item_name;
        int Quantity_Add;
        cout << "\nEnter the name of item to update quantity: ";
        cin >> Update_item_name;
        bool found = false;

        for (int i = 0; i < count; i++) 
        
        {
            if (Update_item_name == Name_itam[i]) 
            
            {
                cout << "Enter the quantity to add: ";
                cin >> Quantity_Add;
                Total_Quantity[i] += Quantity_Add;
                cout << "\nUpdated quantity of " << Name_itam[i] << ": " << Total_Quantity[i] << endl;
                found = true;
                break;
            }
        }

        if (!found) 
        
        {
            cout << "\nItem not found..." << endl;
        }
    }

    void Report() 
    
    {
        bool hasLowStock = false;
        cout << "\n--- Items with Less Than 10 Quantity ---\n";
        for (int i = 0; i < count; i++) 
        
        {
            if (Total_Quantity[i] < 10) 
            
            {
                cout << "\nName of item       : " << Name_itam[i] << endl;
                cout << "ID of item         : " << Item_ID[i] << endl;
                cout << "Total Quantity     : " << Total_Quantity[i] << endl;
                hasLowStock = true;
            }
        }

        if (!hasLowStock) 
        
        {
            cout << "\nAll items have at least 10 quantity." << endl;
        }
    }

    void Display() 
    
    {
        cout << "\n--- Inventory Stock Details ---\n";
        for (int i = 0; i < count; i++) {
            cout << "\nName of item       : " << Name_itam[i] << endl;
            cout << "ID of item         : " << Item_ID[i] << endl;
            cout << "Total Quantity     : " << Total_Quantity[i] << endl;
        }
    }
};

int main() 

{
    Inventory obj;
    int choice;

    do {
        cout << "\n==============================" << endl;
        cout << "     Stock Management System" << endl;
        cout << "==============================" << endl;
        cout << "1. Add Stock" << endl;
        cout << "2. Search Stock" << endl;
        cout << "3. Update Stock" << endl;
        cout << "4. Report" << endl;
        cout << "5. Display" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        
        {
            case 1:
                obj.Add_item();
                break;
            case 2:
                obj.Search_Item();
                break;
            case 3:
                obj.Update_Quantity();
                break;
            case 4:
                obj.Report();
                break;
            case 5:
                obj.Display();
                break;
            case 6:
                cout << "\nExiting the system... Goodbye!" << endl;
                break;
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 6.\n";
                break;
        }
    } while (choice != 6);

    return 0;
}
