#include <iostream>
#include <string>

using namespace std;

int main() {
    string itemNames[100];
    string itemPrices[100];
    string itemIds[100];
    int itemCount = 0;
    int choice;

    do {
        cout << "Stock Management System\n";
        cout << "1. Add Item\n";
        cout << "2. Search Item\n";
        cout << "3. Remove Item\n";
        cout << "4. Display Items\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int quantity;
            cout << "Enter number of items to add: ";
            cin >> quantity;

            for (int i = 0; i < quantity; i++) {
                cout << "Enter item name: ";
                cin >> itemNames[itemCount];
                cout << "Enter item price: ";
                cin >> itemPrices[itemCount];
                cout << "Enter item ID: ";
                cin >> itemIds[itemCount];
                itemCount++;
            }
        } else if (choice == 2) {
            if (itemCount > 0) {
                string searchName;
                cout << "Enter item name to search: ";
                cin >> searchName;

                bool found = false;
                for (int i = 0; i < itemCount; i++) {
                    if (itemNames[i] == searchName) {
                        cout << "Item: " << itemNames[i] << endl;
                        cout << "ID: " << itemIds[i] << endl;
                        cout << "Price: " << itemPrices[i] << endl;
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "Item not found.\n";
                }
            } else {
                cout << "No items in stock.\n";
            }
        } else if (choice == 3) {
            if (itemCount > 0) {
                string removeName;
                cout << "Enter item name to remove: ";
                cin >> removeName;

                bool found = false;
                for (int i = 0; i < itemCount; i++) {
                    if (itemNames[i] == removeName) {
                        for (int j = i; j < itemCount - 1; j++) {
                            itemNames[j] = itemNames[j + 1];
                            itemPrices[j] = itemPrices[j + 1];
                            itemIds[j] = itemIds[j + 1];
                        }
                        itemCount--;
                        cout << "Item removed.\n";
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "Item not found.\n";
                }
            } else {
                cout << "No items to remove.\n";
            }
        } else if (choice == 4) {
            if (itemCount > 0) {
                cout << "Items in stock:\n";
                for (int i = 0; i < itemCount; i++) {
                    cout << "Item: " << itemNames[i] << ", ID: " << itemIds[i] << ", Price: " << itemPrices[i] << endl;
                }
            } else {
                cout << "No items to display.\n";
            }
        } else if (choice == 5) {
            cout << "Exiting...\n";
        } else {
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}