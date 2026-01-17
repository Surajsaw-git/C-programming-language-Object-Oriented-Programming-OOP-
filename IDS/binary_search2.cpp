#include<iostream>
using namespace std;
int main() 

{
    
    int stockIDs[] = {1001, 1010, 1023, 1045, 1050, 1100, 1200};

    int n = sizeof(stockIDs) / sizeof(stockIDs[0]);

    
    int targetID;
    cout << "Enter item ID to search: ";
    cin >> targetID;

    
    int index = findItemIndex(stockIDs, n, targetID);

    
    if (index != -1)
        cout << "Item found at index " << index << " in stock.\n";
    else
        cout << "Item not found in stock.\n";

    return 0;
}

