#include <iostream>
#include <stack>
using namespace std;

class InventoryStack 
{
private:
    stack<int> items;

public:
    void addItem(int id) 
    {
        items.push(id);
        cout << "Item with ID " << id << " added (on top).\n";
    }

    void removeItem() 
    
    {
        if (items.empty()) 
        
        {
            cout << "Inventory is empty.\n";
            return;
        }
        cout << "Item with ID " << items.top() << " removed (from top).\n";
        items.pop();
    }

    void displayItems() 
    
    {
        if (items.empty()) 
        
        {
            cout << "Inventory is empty.\n";
            return;
        }

        stack<int> temp = items;
        cout << "Items in Stack (Top to Bottom): ";
        while (!temp.empty()) 
        
        {
            cout << temp.top() << " ";
            temp.pop();
        }
        cout << "\n";
    }
};

int main() 

{
    InventoryStack inv;
    int choice, id;

    do {
        cout << "\nStack Inventory Menu:\n";
        cout << "1. Add Item\n2. Remove Item\n3. Display Items\n4. Exit\nChoice: ";
        cin >> choice;

        switch (choice) 
        {
        case 1:
            cout << "Enter stock ID to add: ";
            cin >> id;
            inv.addItem(id);
            break;
        case 2:
            inv.removeItem();
            break;
        case 3:
            inv.displayItems();
            break;
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);

    return 0;
}
