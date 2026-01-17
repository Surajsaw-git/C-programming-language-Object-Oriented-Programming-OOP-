#include<iostream>
#include<string>
using namespace std;

int main()
{
    string item_name[100];
    string item_price[100];
    string item_id[100];
    int quantity = 0;
    int choice, count = 0;

    do
    {
        cout << "Welcome to stock management.\n\n";
        cout << "1. Add item.\n";
        cout << "2. Search item.\n";
        cout << "3. Remove item.\n";
        cout << "4. Display item.\n";
        cout << "5. Exit.\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter number of items you want to add: ";
            cin >> quantity;
            for (int i = count; i < count + quantity; i++)
            {
                cout << "Enter item name: ";
                cin >> item_name[i];
                cout << "Enter item price: ";
                cin >> item_price[i];
                cout << "Enter item ID: ";
                cin >> item_id[i];
            }
            count += quantity;
            break;

        case 2:
            if (count != 0)
            {
                string search_name;
                cout << "Enter item name to search: ";
                cin >> search_name;
                bool found = false;

                for (int i = 0; i < count; i++)
                {
                    if (item_name[i] == search_name)
                    {
                        cout << "Item: " << item_name[i] << "\n";
                        cout << "ID: " << item_id[i] << "\n";
                        cout << "Price: " << item_price[i] << "\n\n";
                        found = true;
                    }
                }

                if (!found)
                {
                    cout << "Item not found.\n";
                }
            }
            else
            {
                cout << "No items in stock.\n";
            }
            break;

        case 3:
            if (count != 0)
            {
                string remove_name;
                cout << "Enter item name to remove: ";
                cin >> remove_name;
                bool found = false;

                for (int i = 0; i < count; i++)
                {
                    if (item_name[i] == remove_name)
                    {
                        // Shift all items after the one to remove
                        for (int j = i; j < count - 1; j++)
                        {
                            item_name[j] = item_name[j + 1];
                            item_price[j] = item_price[j + 1];
                            item_id[j] = item_id[j + 1];
                        }
                        count--;
                        cout << "Item removed successfully.\n";
                        found = true;
                        break;
                    }
                }

                if (!found)
                {
                    cout << "Item not found.\n";
                }
            }
            else
            {
                cout << "No items to remove.\n";
            }
            break;

        case 4:
            if (count != 0)
            {
                cout << "Displaying all items:\n";
                for (int i = 0; i < count; i++)
                {
                    cout << "Item: " << item_name[i] << "\n";
                    cout << "ID: " << item_id[i] << "\n";
                    cout << "Price: " << item_price[i] << "\n\n";
                }
            }
            else
            {
                cout << "No items to display.\n";
            }
            break;

        case 5:
            cout << "Exiting the program.\n";
            break;

        default:
            cout << "Please enter a value between 1 and 5.\n\n";
            break;
        }

    } while (choice != 5);

    return 0;
}