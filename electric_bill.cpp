#include <iostream>
#include <iomanip>
using namespace std;

class Student {
private:
    string name;
    int numSubjects;
    int marks[10];
    float total;
    float percentage;

public:
    void inputDetails(int studentNum) {
        cout << "Enter the name of student " << studentNum << ": ";
        cin >> name;
       
        for (int i = 0; i < numSubjects; i++) {
            cout << "Enter marks for subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void calculatePercentage() {
        int total = 0;
        for (int i = 0; i < numSubjects; i++) {
            total += marks[i];
        }
        percentage = total / numSubjects;
    }

    void displayDetails() {
        cout << left << setw(20) << name;
        for (int i = 0; i < numSubjects; i++) {
            cout << setw(10) << marks[i];
        }
        cout << percentage << " %" << endl;
    }

    void setNumSubjects(int num) {
        numSubjects = num;
    }
};

int main() {
    int numStudents, numSubjects;

    cout << "Enter the number of students: ";
    cin >> numStudents;

    Student students[10];

    cout << "Enter the number of subjects: ";
    cin >> numSubjects;

    for (int i = 0; i < numStudents; i++) {
        students[i].setNumSubjects(numSubjects);
    }

    for (int i = 0; i < numStudents; i++) {
        students[i].inputDetails(i + 1);
        students[i].calculatePercentage();
    }

    cout << "\n----------------------------------------------------------------------\n";
    cout << "-------------------------------MARKSHEET------------------------------\n";
    cout << left << setw(20) << "Student Name";
    for (int i = 1; i <= numSubjects; i++) {
        cout <<setw(10)<< "Subject"<<i;
    }
    cout << "Percentage" << endl;
    cout << "----------------------------------------------------------------------\n";

    for (int i = 0; i < numStudents; i++) {
        students[i].displayDetails();
    }

    return 0;
}
