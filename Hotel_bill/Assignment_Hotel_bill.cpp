#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
 // Declare variables
 int tableNumber, numberOfItems;
 string customerName, customerContact;
 double totalAmount = 0.0, discount = 0.0, finalAmount = 0.0;
 // Input basic details
 cout << "Enter Table Number: ";
 cin >> tableNumber;
 cin.ignore(); // To clear the newline character from the input buffer
 cout << "Enter Customer Name: ";
 getline(cin, customerName);
 cout << "Enter Customer Contact: ";
 getline(cin, customerContact);
 // Input order details
 cout << "Enter number of items ordered: ";
 cin >> numberOfItems;
 // Array to store item names, quantities, and prices
 string items[numberOfItems];
 int quantities[numberOfItems];
 double prices[numberOfItems];
 for (int i = 0; i < numberOfItems; ++i) {
 cout << "\nEnter details for item " << i + 1 << ":\n";
 cout << "Item name: ";
 cin.ignore(); // Clear input buffer
 getline(cin, items[i]);
 cout << "Quantity: ";
 cin >> quantities[i];
 cout << "Price per unit: ";
 cin >> prices[i];
 // Calculate total for this item
 totalAmount += quantities[i] * prices[i];
 }
 // Calculate discount
 if (totalAmount > 5000) {
 discount = 0.20 * totalAmount; // 20% discount
 } else if (totalAmount > 3000) {
 discount = 0.10 * totalAmount; // 10% discount
 } else if (totalAmount > 1000) {
 discount = 0.05 * totalAmount; // 5% discount
 }
 // Calculate final amount
 finalAmount = totalAmount - discount;
 // Display the bill
 cout << "\n----------- Hotel Bill -----------\n";
 cout << "Table No.: " << tableNumber << endl;
 cout << "Customer Name: " << customerName << endl;
 cout << "Customer Contact: " << customerContact << endl;
 cout << "\nOrder Details:\n";
 cout << left << setw(20) << "Item" << setw(10) << "Qty" << setw(10) << "Price" << 
setw(15) << "Total"<<"\n";
 cout << "-----------------------------------------------\n";
 for (int i = 0; i < numberOfItems; ++i) {
 double itemTotal = quantities[i] * prices[i];
 cout << left << setw(20) << items[i] 
 << setw(10) << quantities[i] 
 << setw(10) << prices[i] 
 << setw(15) << itemTotal << endl;
 }
 cout << "-----------------------------------------------\n";
 cout << "Total Amount: " << totalAmount << endl;
 cout << "Discount: -" << discount << endl;
 cout << "Final Amount: " << finalAmount << endl;
 cout << "-----------------------------------------------\n";
 return 0;
}