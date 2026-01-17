#include <iostream>
#include <string>
using namespace std;

class Musician {
public:
    string name;
    Musician* next;

    Musician(string val) : name(val), next(nullptr) {}
};

class Orchestra {
private:
    Musician* head;

public:
    Orchestra() : head(nullptr) {}

    void initializeLineup() {
        string names[] = {"Rahul", "Riyan", "Disha", "Satakshi", "Surbhi", 
                         "Priya", "Dino", "Shardul", "Farhan", "Yogesh"};
        head = new Musician(names[0]);
        Musician* temp = head;

        for (int i = 1; i < 10; ++i) {
            temp->next = new Musician(names[i]);
            temp = temp->next;
        }
    }

    void printList() {
        for (Musician* temp = head; temp != nullptr; temp = temp->next) {
            cout << temp->name;
            if (temp->next != nullptr) cout << " → ";
        }
        cout << endl;
    }

    void deleteAfterRiyan() {
        for (Musician* temp = head; temp != nullptr; temp = temp->next) {
            if (temp->name == "Riyan") {
                if (temp->next == nullptr) {
                    cout << "No musician after Riyan to delete!" << endl;
                    return;
                }
                Musician* toDelete = temp->next;
                temp->next = toDelete->next;
                delete toDelete;
                return;
            }
        }
        cout << "Riyan not found!" << endl;
    }

    void insertAnjali() {
        for (Musician* temp = head; temp != nullptr; temp = temp->next) {
            if (temp->name == "Riyan") {
                Musician* newNode = new Musician("Anjali");
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }
        }
        cout << "Riyan not found!" << endl;
    }

    void appendArjun() {
        if (head == nullptr) {
            head = new Musician("Arjun");
            return;
        }

        Musician* temp = head;
        for (; temp->next != nullptr; temp = temp->next) {}
        temp->next = new Musician("Arjun");
    }
};

int main() {
    Orchestra orchestra;
    orchestra.initializeLineup();

    cout << "Initial Lineup: ";
    orchestra.printList();

    orchestra.deleteAfterRiyan();
    orchestra.insertAnjali();
    orchestra.appendArjun();

    cout << "Updated Lineup: ";
    orchestra.printList();

    return 0;
}