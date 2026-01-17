#include <iostream>
using namespace std;


class Node 
{
public:
    int stockID;
    Node* next;

    Node(int id) 
    
    {
        stockID = id;
        next = nullptr;
    }
};


class Inventory 
{
private:
    Node* head;

public:
    Inventory() 
    {
        head = nullptr;  
    }

    // Add new item to the inventory

    void addItem(int id) 
    {
        Node* newNode = new Node(id);  
        if (!head) 
        
        {
            head = newNode;  
        } 
        
        else 
        
        {
            Node* temp = head;
            while (temp->next) 
            
            {
                temp = temp->next;  
            }
            temp->next = newNode;  
        }
        cout << "Item with ID " << id << " added to inventory.\n";
    }

    // Display all items in inventory
    void displayItems() 
    {
        if (!head) 
        
        {
            cout << "No items in the inventory.\n";
            return;
        }

        cout << "Inventory Items: ";
        Node* temp = head;
        while (temp) 
        
        {
            cout << temp->stockID << " ";  
            temp = temp->next;  
        }
        cout << "\n";
    }

    // Search for an item by ID
    void searchItem(int id) 
    
    {
        Node* temp = head;
        while (temp) {
            if (temp->stockID == id) 
            
            {
                cout << "Item with ID " << id << " found in inventory.\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Item with ID " << id << " not found in inventory.\n";
    }

    // Destructor to free the memory
    ~Inventory() 
    
    {
        Node* temp;
        while (head) 
        
        {
            temp = head;
            head = head->next;
            delete temp; 
        }
    }
};


int main() {


    Inventory inv;  
    int choice, id;

    do 
    
    {
        
        cout << "\nInventory Menu:\n";
        cout << "1. Add Item\n";
        cout << "2. Display Items\n";
        cout << "3. Search Item\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        
        {
        case 1:
            cout << "Enter stock ID to add: ";
            cin >> id;
            inv.addItem(id);  // Add item to inventory
            break;
        case 2:
            inv.displayItems();  // Display all items
            break;
        case 3:
            cout << "Enter stock ID to search: ";
            cin >> id;
            inv.searchItem(id);  // Search for an item by ID
            break;
        case 4:
            cout << "Exiting the program.\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);  // Keep running until user chooses to exit

    return 0;
}
