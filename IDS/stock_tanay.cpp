#include<iostream>
#include<string>
using namespace std;

int main() {
    // Initialize arrays to store stock details
    string itemName[100];
    float itemPrice[100];
    int itemQuantity[100];
    string itemID[100];
    int itemCount = 0; // To track the number of items in stock
    int choice;

    do {
        // Display menu
        cout << "\nStock Management System\n";
        cout << "1. Add Stock\n";
        cout << "2. Remove Stock\n";
        cout << "3. Update Stock\n";
        cout << "4. Search Stock\n";
        cout << "5. Display Stock Details\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // Add Stock
                if (itemCount < 100) {
                    cout << "Enter Item Name: ";
                    cin >> itemName[itemCount];
                    cout << "Enter Item ID: ";
                    cin >> itemID[itemCount];
                    cout << "Enter Item Price: ";
                    cin >> itemPrice[itemCount];
                    cout << "Enter Item Quantity: ";
                    cin >> itemQuantity[itemCount];
                    itemCount++;
                    cout << "Item added successfully!\n";
                } else {
                    cout << "Stock is full! Cannot add more items.\n";
                }
                break;

            case 2: // Remove Stock
                if (itemCount == 0) {
                    cout << "No items in stock to remove.\n";
                } else {
                    string removeID;
                    cout << "Enter Item ID to remove: ";
                    cin >> removeID;
                    bool found = false;
                    for (int i = 0; i < itemCount; i++) {
                        if (itemID[i] == removeID) {
                            // Shift items to the left to fill the gap
                            for (int j = i; j < itemCount - 1; j++) {
                                itemName[j] = itemName[j + 1];
                                itemID[j] = itemID[j + 1];
                                itemPrice[j] = itemPrice[j + 1];
                                itemQuantity[j] = itemQuantity[j + 1];
                            }
                            itemCount--;
                            cout << "Item removed successfully!\n";
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        cout << "Item not found!\n";
                    }
                }
                break;

            case 3: // Update Stock
                if (itemCount == 0) {
                    cout << "No items in stock to update.\n";
                } else {
                    string updateID;
                    cout << "Enter Item ID to update: ";
                    cin >> updateID;
                    bool found = false;
                    for (int i = 0; i < itemCount; i++) {
                        if (itemID[i] == updateID) {
                            cout << "Enter new Quantity: ";
                            cin >> itemQuantity[i];
                            cout << "Enter new Price: ";
                            cin >> itemPrice[i];
                            cout << "Item updated successfully!\n";
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        cout << "Item not found!\n";
                    }
                }
                break;

            case 4: // Search Stock
                if (itemCount == 0) {
                    cout << "No items in stock to search.\n";
                } else {
                    string searchID;
                    cout << "Enter Item ID to search: ";
                    cin >> searchID;
                    bool found = false;
                    for (int i = 0; i < itemCount; i++) {
                        if (itemID[i] == searchID) {
                            cout << "Item Name: " << itemName[i] << "\n";
                            cout << "Item ID: " << itemID[i] << "\n";
                            cout << "Item Price: " << itemPrice[i] << "\n";
                            cout << "Item Quantity: " << itemQuantity[i] << "\n";
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        cout << "Item not found!\n";
                    }
                }
                break;

            case 5: // Display Stock Details
                if (itemCount == 0) {
                    cout << "No items in stock to display.\n";
                } else {
                    cout << "\nStock Details:\n";
                    for (int i = 0; i < itemCount; i++) {
                        cout << "Item Name: " << itemName[i] << "\n";
                        cout << "Item ID: " << itemID[i] << "\n";
                        cout << "Item Price: " << itemPrice[i] << "\n";
                        cout << "Item Quantity: " << itemQuantity[i] << "\n";
                        cout << "----------------------------\n";
                    }
                }
                break;

            case 6: // Exit
                cout << "Exiting the program. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice! Please enter a number between 1 and 6.\n";
        }
    } while (choice != 6);

    return 0;
}