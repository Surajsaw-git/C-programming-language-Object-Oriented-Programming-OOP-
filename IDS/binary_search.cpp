#include <iostream>
using namespace std;

class Inventory 

{
private:
    int stock[100];
    int size;

public:
  
    void inputStock() 
    
    {
        cout << "Enter the number of items in stock: ";
        cin >> size;

        cout << "Enter " << size << " stock IDs in sorted order:\n";
        for (int i = 0; i < size; ++i) 
        
        {
            cout << "Stock ID " << i + 1 << ": ";
            cin >> stock[i];
        }
    }

    
    int findItemIndex(int targetID) 
    
    {
        int low = 0, high = size - 1;

        while (low <= high) 
        
        {
            int mid = low + (high - low) / 2;

            if (stock[mid] == targetID)
                return mid;
            else if (stock[mid] < targetID)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }

   
    void searchItem() 
    
    {
        int targetID;
        cout << "\nEnter item ID to search: ";
        cin >> targetID;

        int index = findItemIndex(targetID);
        if (index != -1)
            cout << "Item found at index " << index << " in stock.\n";
        else
            cout << "Item not found in stock.\n";
    }
};

int main() 
{
    Inventory inv;
    inv.inputStock();     
    inv.searchItem();     

    return 0;
}
