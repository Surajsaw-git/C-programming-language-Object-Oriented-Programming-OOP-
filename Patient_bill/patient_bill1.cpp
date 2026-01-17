#include<iostream>
#include<string>
using namespace std;
class Patient
{
private:
    string Patient_name,Patient_id,Patient_blood_group,Patient_adress,Patient_gender;
    int age,weight,height;
public:
    string services;
    double services_amount,total_amount=0,room_charges,doctor_charges;
    int room_no;
    
};

