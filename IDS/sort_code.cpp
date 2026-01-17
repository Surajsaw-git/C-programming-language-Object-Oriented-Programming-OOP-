#include <iostream>
#include <algorithm>  // for sort()
using namespace std;

class Inventory 
{
private:
    int stock[100];
    int size;

public:
    void inputStock() 
    
    {
        cout << "Enter number of stock items: ";
        cin >> size;

        cout << "Enter " << size << " stock IDs:\n";
        for (int i = 0; i < size; i++) {
            cout << "Stock ID " << i + 1 << ": ";
            cin >> stock[i];
        }

        // Sort the stock IDs
        sort(stock, stock + size);
    }

    void searchItem() 
    
    {
        int target;
        cout << "\nEnter item ID to search: ";
        cin >> target;

        // Binary search
        int low = 0, high = size - 1;
        while (low <= high) {
            int mid = (low + high) / 2;

            if (stock[mid] == target) 
            
            {
                cout << "Item found at index " << mid << ".\n";
                return;
            } 
            
            else if (stock[mid] < target) 
            {
                low = mid + 1;
            } 
            
            else 
            
            {
                high = mid - 1;
            }
        }

        cout << "Item not found.\n";
    }
};

int main() 

{
    Inventory inv;
    inv.inputStock();
    inv.searchItem();
    return 0;
}
