#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// Structure to store item details
struct Item {
    string name;
    int quantity;
    double price;
};

// Structure to store customer details
struct Customer {
    string name;
    string mobile;
    int tableNo;
    vector<Item> items;
    double totalCost = 0;
};

// Function to display the bill
void displayBill(const Customer &customer) {
    cout << "\n--------------------------------------" << endl;
    cout << "\tHOTEL BILL RECEIPT" << endl;
    cout << "--------------------------------------" << endl;
    cout << "Customer Name: " << customer.name << endl;
    cout << "Mobile No.: " << customer.mobile << endl;
    cout << "Table No.: " << customer.tableNo << endl;
    cout << "--------------------------------------" << endl;
    cout << left << setw(20) << "Item" << setw(10) << "Qty" << setw(10) << "Price" << setw(10) << "Total" << endl;
    cout << "--------------------------------------" << endl;
    
    for (const auto &item : customer.items) {
        cout << left << setw(20) << item.name << setw(10) << item.quantity << setw(10) << item.price << setw(10) << (item.quantity * item.price) << endl;
    }
    
    cout << "--------------------------------------" << endl;
    cout << "Total Bill: Rs. " << customer.totalCost << endl;
    cout << "--------------------------------------" << endl;
    cout << "Thank you for visiting! Have a great day!" << endl;
    cout << "--------------------------------------\n" << endl;
}

int main() {
    Customer customer;
    cout << "\nWelcome to Our Hotel!\n";
    
    // Taking customer details
    cout << "Enter Customer Name: ";
    getline(cin, customer.name);
    cout << "Enter Mobile Number: ";
    cin >> customer.mobile;
    cout << "Enter Table Number: ";
    cin >> customer.tableNo;
    
    int n;
    cout << "Enter number of different items ordered: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        Item item;
        cout << "\nEnter item name: ";
        cin.ignore();
        getline(cin, item.name);
        cout << "Enter quantity: ";
        cin >> item.quantity;
        cout << "Enter price per unit: ";
        cin >> item.price;
        
        customer.items.push_back(item);
        customer.totalCost += item.quantity * item.price;
    }
    
    // Display the bill
    displayBill(customer);
    return 0;
}
