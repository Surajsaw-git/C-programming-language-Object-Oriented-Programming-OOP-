#include <iostream>
#include <string>
#include <iomanip>
#include<limits>

using namespace std;

class hotel_bill_11 
{
    int bill_no, table_no, no_of_particular;
    int quantities[20]; // Changed to int to store quantities
    string Time, Date, customer_name, mobile_no, particular[20];
    double cost[20], total_amount = 0,discount=0,final_amount=0;

public:
    void getdata();
    void order_particular();
    void discount_calculation(); // Corrected typo
    void display(); // Corrected typo
};

void hotel_bill_11::getdata() 

{
    cout << "Enter the Bill No. : ";
    cin >> bill_no;
    cout << "Enter The Table no. : ";
    cin >> table_no;
    cin.ignore(); 
    cout << "Enter the time : ";
    getline(cin, Time);
    cout << "Enter The Date : ";
    getline(cin, Date);
    cout << "Enter The customer Name : ";
    getline(cin, customer_name);

    string mobile_no_input;
    bool valid_mobile = false;

    while (!valid_mobile) 
    
    {
        cout << "Enter The customer mobile no. (10 digits): ";
        getline(cin, mobile_no_input);

        if (mobile_no_input.length() == 10) 
        
        {
            bool all_digits = true;

            for (char c : mobile_no_input) 
            
            {
                if (!isdigit(c)) 
                
                {
                    all_digits = false;
                    break;
                }
            }
            if (all_digits) 
            
            {
                mobile_no = mobile_no_input;
                valid_mobile = true;
            } 
            
            else 
            
            {
                cout << "Invalid mobile number. Please enter only digits." << endl;
            }
        } 
        
        else 
        
        {
            cout << "Invalid mobile number. Please enter exactly 10 digits." << endl;
        }
    }
}

void hotel_bill_11::order_particular() 

{
    cout << "Enter the no. of particular that you want to order : ";
    cin >> no_of_particular;
    cin.ignore(); // Consume the newline character left by cin

    for (int i = 0; i < no_of_particular; i++) 
    
    {
        cout << "Enter the " << i + 1 << " particular name : "; // Corrected indexing
        getline(cin, particular[i]);
        cout << "Enter the quantities of " << particular[i] << " : ";
        cin >> quantities[i]; // Corrected to store in quantities[i]
        cout << "Enter the cost of one quantity of " << particular[i] << " : ";
        cin >> cost[i];

        total_amount = quantities[i] * cost[i] + total_amount;
        cin.ignore(); // Consume the newline after cost input
        

    }
    final_amount=total_amount;
}

void hotel_bill_11::discount_calculation() 

{
    if (total_amount > 10000) 
    
    {
        cout << "You are eligible for 30%" << endl;
        final_amount = total_amount - (total_amount * 30 / 100);
        

    } 
    
    else if (total_amount > 5000) 
    
    {
        cout << "You are eligible for 20%" << endl;
        final_amount = total_amount - (total_amount * 20 / 100);
    } 
    
    else if (total_amount > 3000) 
    
    {
        cout << "You are eligible for 10%" << endl;
        final_amount = total_amount - (total_amount * 10 / 100);
    } 
    
    else if (total_amount > 1500) 
    
    {
        cout << "You are eligible for 5%" << endl;
        final_amount = total_amount - (total_amount * 5 / 100);
    } 
    
    else 
    
    {
        cout << "We're glad you enjoyed your dining experience with us, and we hope to serve you again soon. Who knows, maybe next time you'll qualify for that discount!" << endl;
    }

    discount = total_amount-final_amount;
}

void hotel_bill_11::display() 

{
    cout << "\n----------- Hotel Bill -----------\n";
    cout << "Bill No.: " << bill_no << endl;
    cout << "Table No.: " << table_no << endl;
    cout << "Time : " << Time << endl;
    cout << "Date : " << Date << endl;
    cout << "Customer Name: " << customer_name << endl;
    cout << "Customer Contact: " << mobile_no << endl;
    cout << "\nOrder Details:\n";
    cout << left << setw(20) << "Item" << setw(10) << "Qty" << setw(10) << "Price" << setw(15) << "Total" << endl;
    cout << "-----------------------------------------------\n";
    for (int i = 0; i < no_of_particular; ++i) {
        double itemTotal = quantities[i] * cost[i];
        cout << left << setw(20) << particular[i] << setw(10) << quantities[i] << setw(10) << cost[i] << setw(15) << itemTotal << endl;
    }
    cout << "-----------------------------------------------\n";
    
    cout << "Total Amount: " << total_amount << endl;
    cout << "Discount: -" << discount << endl;
    cout << "Final Amount: " << final_amount << endl;
    cout << "-----------------------------------------------\n";
}

int main() 

{
    hotel_bill_11 obj;
    obj.getdata();
    obj.order_particular();
    obj.discount_calculation();
    obj.display();

    return 0;
}