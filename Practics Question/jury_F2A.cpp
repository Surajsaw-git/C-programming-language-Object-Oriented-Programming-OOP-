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

#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

class Inventory
{
public:
    int Quantity[100];
    string Name_itam[100];
    string Item_ID[100];
    int Total_Quantity[100];
    int no_item,count=0;

    void Add_item()
    {
        if (count<100)
        {
            cout<<"Enter  the no. of item you want to add : ";
            cin>>no_item;
            for (int i = 0; i < no_item; i++)
            {
                cout<<"Name of item : ";
                cin>>Name_itam[i];
                cout<<"Enter the ID of "<<Name_itam[i]<<" :";
                cin>>Item_ID[i];
                cout<<"Enter the no. of Quantity of "<<Name_itam[i]<<" :";
                cin>>Quantity[i];
                Total_Quantity[i]=0;
                Total_Quantity[i]=Total_Quantity[i]+Quantity[i];

                count++;
            }
        }

        else
        {
            cout<<"store is full!!!."<<endl;
        }
        
        
    }

    void Search_Item()
    {
        string Search_item_name;
        cout<<"Enter the name of item that you to search : ";
        cin>>Search_item_name;

        for (int i = 0; i < count; i++)
        {
            if (Search_item_name==Name_itam[i])
            {
                cout<<"Item found !! "<<endl;
                cout<<"Name of item : "<<Name_itam[i]<<endl;
                cout<<"ID of "<<Name_itam[i]<<" :"<<Item_ID[i]<<endl;
                cout<<"Total Quantity of "<<Name_itam[i]<<" :"<<Total_Quantity[i]<<endl;
            }
            else
            {
                cout<<"Item not found......"<<endl;
            }
        }
    }

    void Update_Quantity()
    {
        string Update_item_name;
        int Quantity_Add;
        cout<<"Enter the name of item for update quantity : ";
        cin>>Update_item_name;
        for (int i = 0; i < count; i++)
        {
            if (Update_item_name==Name_itam[i])
            {
                cout<<"Enter the no. Quantity that you want add again : ";
                cin>>Quantity_Add;
                Total_Quantity[i]=Total_Quantity[i]+Quantity_Add;
                cout<<"Display updated Quantity of "<<Name_itam[i]<< " :"<<Total_Quantity[i]<<endl;
            }
            else
            {
                cout<<"Item not found......"<<endl;
            }
            

            
        }
        
    }

    void Report()
    {
        for (int i = 0; i < count; i++)
        {
            if (Total_Quantity[i]<10)
            {
                cout<<"Name of item : "<<Name_itam[i]<<endl;
                cout<<"ID of "<<Name_itam[i]<<" :"<<Item_ID[i]<<endl;
                cout<<"Total Quantity of "<<Name_itam[i]<<" :"<<Total_Quantity[i]<<endl;
            }
            else
            {
                cout<<"All item have atleast 10 Quantity."<<endl;
            }
            
            
        }
        
    }
    void Display()
    {
        for (int i = 0; i < count; i++)
        {
            cout<<"Name of item : "<<Name_itam[i]<<endl;
            cout<<"ID of "<<Name_itam[i]<<" :"<<Item_ID[i]<<endl;
            cout<<"Total Quantity of "<<Name_itam[i]<<" :"<<Total_Quantity[i]<<endl;
        }
        
    }
};
int main()
{
    Inventory obj;
    int choice;
    do
    {
        cout << "\nStock Management System\n"; 
        cout << "1. Add Stock\n"; 
        cout << "2. Search Stock\n";
        cout << "3. Update Stock\n"; 
        cout << "4. Report\n";
        cout << "5. Display\n" ;
        cout << "6. Exit\n"; 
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

            cout<<"Exiting..................."<<endl;
            break;
        default:
            cout << "Invalid choice! Please enter a number between 1 and 6.\n";
            break;
        }
    } while (choice!=6);
    
    return 0;
}



