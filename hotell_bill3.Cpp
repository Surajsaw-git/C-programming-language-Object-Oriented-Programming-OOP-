#include <iostream>
#include <string>
#include <iomanip> // For formatting (optional, but recommended)

using namespace std;

class HotelBill {
private:
    int serialNo;
    string date;
    string time;
    int tableNo;
    string customerName;
    string mobileNo;
    string items[10]; // Increased item capacity
    int quantities[10];
    double costs[10];
    int itemCount;
    double totalAmount;

public:
    HotelBill() : itemCount(0), totalAmount(0) {}

    void getCustomerInfo() {
        cout << "\n\n\n\n\n\n\n\n\n\n................WELCOME TO MY RESTAURANT.................\n\n";
        cout << "Enter the Bill No. :";
        cin >> serialNo;
        cout << "Enter the date :";
        cin >> date;
        cout << "Enter the time :";
        cin >> time;
        cout << "Enter Table no. :";
        cin >> tableNo;

        // Use getline to handle spaces in name
        cout << "Enter the Name of customer :";
        cin.ignore(); // Clear the newline character left by cin
        getline(cin, customerName);  // Use getline
        cout << "Enter Mobile no. :";
        cin >> mobileNo;
    }

    void getItemInfo() {
        int noOfParticular;
        cout << "Enter the no. of particulars :";
        cin >> noOfParticular;

        for (int i = 0; i < noOfParticular; i++) {
            cout << "Enter the particular name :";
            cin.ignore(); // Clear the newline character left by cin
            getline(cin, items[itemCount]); // Use getline for item names with spaces

            cout << "Enter the no. of " << items[itemCount] << " you want :";
            cin >> quantities[itemCount];
            cout << "Enter the cost of " << items[itemCount] << " :";
            cin >> costs[itemCount];

            totalAmount += costs[itemCount] * quantities[itemCount];
            itemCount++;
        }
    }

    void calculateDiscount() {
        double discount = 0;
        if (totalAmount > 5000 && totalAmount < 10000) {
            discount = 0.10;
        } else if (totalAmount >= 10000 && totalAmount < 15000) {
            discount = 0.20;
        } else if (totalAmount >= 15000) { // Combined the last two conditions
            discount = 0.25;
        }

        if (discount > 0) {
            cout << "You are eligible for " << discount * 100 << "% discount!\n";
            totalAmount -= totalAmount * discount;
        } else {
            cout << "We're glad you enjoyed your dining experience with us, and we hope to serve you again soon.\n";
        }
    }


    void displayBill() {
        cout << "\n\n--- Hotel Bill ---\n";
        cout << "Bill No.: " << serialNo << endl;
        cout << "Date: " << date << "\tTime: " << time << endl;
        cout << "Table No.: " << tableNo << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Mobile No.: " << mobileNo << endl;
        cout << "\nItems:\n";

        for (int i = 0; i < itemCount; i++) {
            cout << left << setw(20) << items[i] << " x " << quantities[i] << " @ Rs. " << fixed << setprecision(2) << costs[i] << " = Rs. " << quantities[i] * costs[i] <<endl; // Formatted output
        }

        cout << "\n---------------------\n";
        cout << "Total Amount: Rs. " << fixed << setprecision(2) << totalAmount << endl; // Formatted output
        cout << "---------------------\n";
        cout << "..........We loved serving you! Thanks for dining with us. We're looking forward to welcoming you back soon!............\n";
    }
};

int main() {
    HotelBill bill;
    bill.getCustomerInfo();
    bill.getItemInfo();
    bill.calculateDiscount(); // Calculate discount before displaying the bill
    bill.displayBill();
    return 0;
}