#include <iostream>
#include <iomanip>
using namespace std;

class Patient 

{
private:
    // Patient details
    string name;
    int age;
    float weight;
    float height;
    string address;
    string gender;
    string bloodGroup;
    int roomNo;
    string patientID;

    // Billing details
    float roomCharges;
    float doctorFees;
    float serviceCharges;

public:
    // Default Constructor
    Patient() 
    
    {
        name = "Unknown";
        age = 0;
        weight = 0.0;
        height = 0.0;
        address = "Unknown";
        gender = "Unknown";
        bloodGroup = "Unknown";
        roomNo = 0;
        patientID = "N/A";
        roomCharges = 0.0;
        doctorFees = 0.0;
        serviceCharges = 0.0;
    }

    // Parameterized Constructor

    Patient(string n, int a, float w, float h, string addr, string gen, string bg, int room, string id, float rc, float df, float sc) 
    
    {
        name = n;
        age = a;
        weight = w;
        height = h;
        address = addr;
        gender = gen;
        bloodGroup = bg;
        roomNo = room;
        patientID = id;
        roomCharges = rc;
        doctorFees = df;
        serviceCharges = sc;
    }

    // Function to input patient details

    void inputPatientDetails() 
    
    {
        cout << "Enter Patient Details:" << endl;
        cout << "Name: ";
        cin >> name;
        cout << "Age: ";
        cin >> age;
        cout << "Weight (kg): ";
        cin >> weight;
        cout << "Height (cm): ";
        cin >> height;
        cout << "Address: ";
        cin.ignore(); 
        getline(cin, address);
        cout << "Gender: ";
        cin >> gender;
        cout << "Blood Group: ";
        cin >> bloodGroup;
        cout << "Room No: ";
        cin >> roomNo;
        cout << "Patient ID: ";
        cin >> patientID;
    }

    // Function to input billing details

    void inputBillingDetails() 
    {
        cout << "\nEnter Billing Details:" << endl;
        cout << "Room Charges: ";
        cin >> roomCharges;
        cout << "Doctor Fees: ";
        cin >> doctorFees;
        cout << "Service Charges: ";
        cin >> serviceCharges;
    }

    // Function to calculate total bill

    void calculateBill() 
    
    {
        float totalBill = roomCharges + doctorFees + serviceCharges;
        cout << "\nTotal Billing Amount: ₹ " << fixed << setprecision(2) << totalBill << endl;
    }

    // Function to display patient details

    void displayPatientDetails() 
    
    {
        cout << "\nPatient Details:" << endl;
        cout << setw(15) << "Name:" << setw(20) << name << endl;
        cout << setw(15) << "Age:" << setw(20) << age << endl;
        cout << setw(15) << "Weight:" << setw(20) << weight << " kg" << endl;
        cout << setw(15) << "Height:" << setw(20) << height << " cm" << endl;
        cout << setw(15) << "Address:" << setw(20) << address << endl;
        cout << setw(15) << "Gender:" << setw(20) << gender << endl;
        cout << setw(15) << "Blood Group:" << setw(20) << bloodGroup << endl;
        cout << setw(15) << "Room No:" << setw(20) << roomNo << endl;
        cout << setw(15) << "Patient ID:" << setw(20) << patientID << endl;
    }

    // Function to display billing details

    void displayBillingDetails() 
    
    {
        cout << "\nBilling Details:" << endl;
        cout << setw(20) << "Room Charges:" << setw(10) << "₹" << roomCharges << endl;
        cout << setw(20) << "Doctor Fees:" << setw(10) << "₹" << doctorFees << endl;
        cout << setw(20) << "Service Charges:" << setw(10) << "₹" << serviceCharges << endl;
    }
};

int main() 
{
    Patient patient1;

    patient1.inputPatientDetails();

    patient1.inputBillingDetails();

    patient1.displayPatientDetails();

    patient1.displayBillingDetails();

    patient1.calculateBill();

    return 0;
}
