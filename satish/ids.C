#include <iostream>
#include <queue>
using namespace std;

class InventoryQueue 

{
private:
    queue<int> items;

public:
    void addItem(int id) 
    
    {
        items.push(id);
        cout << "Item with ID " << id << " added (to back).\n";
    }

    void removeItem() 
    
    {
        if (items.empty()) 
        
        {
            cout << "Inventory is empty.\n";
            return;
        }
        cout << "Item with ID " << items.front() << " removed (from front).\n";
        items.pop();
    }

    void displayItems() 
    {
        if (items.empty()) 
        
        {
            cout << "Inventory is empty.\n";
            return;
        }

        queue<int> temp = items;
        cout << "Items in Queue (Front to Back): ";
        while (!temp.empty()) 
        
        {
            cout << temp.front() << " ";
            temp.pop();
        }
        cout << "\n";
    }
};

int main() 

{
    InventoryQueue inv;
    int choice, id;

    do 
    
    {
        cout << "\nQueue Inventory Menu:\n";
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
