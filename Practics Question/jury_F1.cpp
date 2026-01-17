#include <iostream>
#include <string>
using namespace std;

class EventManager {
private:
    int day[100], month[100], year[100];
    int hour[100], minute[100];
    string name[100], description[100];
    int eventCount;

    // Helper: Compare events for sorting
    bool comesBefore(int i, int j) {
        if (year[i] != year[j]) return year[i] < year[j];
        if (month[i] != month[j]) return month[i] < month[j];
        if (day[i] != day[j]) return day[i] < day[j];
        if (hour[i] != hour[j]) return hour[i] < hour[j];
        return minute[i] < minute[j];
    }

    // Helper: Swap events at index i and j
    void swapEvents(int i, int j) {
        swap(day[i], day[j]);
        swap(month[i], month[j]);
        swap(year[i], year[j]);
        swap(hour[i], hour[j]);
        swap(minute[i], minute[j]);
        swap(name[i], name[j]);
        swap(description[i], description[j]);
    }

    // Sort all events chronologically
    void sortEvents() {
        for (int i = 0; i < eventCount - 1; ++i) {
            for (int j = i + 1; j < eventCount; ++j) {
                if (comesBefore(j, i)) {
                    swapEvents(i, j);
                }
            }
        }
    }

public:
    EventManager() {
        eventCount = 0;
    }

    void addEvent() {
        if (eventCount >= 100) {
            cout << "Event list full!\n";
            return;
        }
        cout << "Enter event name: ";
        getline(cin, name[eventCount]);
        cout << "Enter description: ";
        getline(cin, description[eventCount]);
        cout << "Enter date (day month year): ";
        cin >> day[eventCount] >> month[eventCount] >> year[eventCount];
        cout << "Enter time (hour minute): ";
        cin >> hour[eventCount] >> minute[eventCount];
        cin.ignore();
        eventCount++;
        cout << "Event added successfully.\n";
    }

    void displayEvents() {
        if (eventCount == 0) {
            cout << "No events to display.\n";
            return;
        }
        sortEvents();
        cout << "\n--- Events in Chronological Order ---\n";
        for (int i = 0; i < eventCount; ++i) {
            cout << "\nDate: " << day[i] << "/" << month[i] << "/" << year[i];
            cout << " Time: " << hour[i] << ":" << (minute[i] < 10 ? "0" : "") << minute[i];
            cout << "\nName: " << name[i];
            cout << "\nDescription: " << description[i] << "\n";
            cout << "-------------------------------------\n";
        }
    }

    void removeEvent() {
        string target;
        cout << "Enter event name to remove: ";
        getline(cin, target);
        bool found = false;
        for (int i = 0; i < eventCount; ++i) {
            if (name[i] == target) {
                for (int j = i; j < eventCount - 1; ++j) {
                    day[j] = day[j + 1];
                    month[j] = month[j + 1];
                    year[j] = year[j + 1];
                    hour[j] = hour[j + 1];
                    minute[j] = minute[j + 1];
                    name[j] = name[j + 1];
                    description[j] = description[j + 1];
                }
                eventCount--;
                cout << "Event removed successfully.\n";
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Event not found.\n";
        }
    }

    void modifyEvent() {
        string target;
        cout << "Enter event name to modify: ";
        getline(cin, target);
        bool found = false;
        for (int i = 0; i < eventCount; ++i) {
            if (name[i] == target) {
                cout << "Enter new description: ";
                getline(cin, description[i]);
                cout << "Enter new date (day month year): ";
                cin >> day[i] >> month[i] >> year[i];
                cout << "Enter new time (hour minute): ";
                cin >> hour[i] >> minute[i];
                cin.ignore();
                cout << "Event modified.\n";
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Event not found.\n";
        }
    }

    void searchEvent() {
        int option;
        cout << "Search by:\n1. Name\n2. Date\nEnter option: ";
        cin >> option;
        cin.ignore();
        bool found = false;
        if (option == 1) {
            string target;
            cout << "Enter event name: ";
            getline(cin, target);
            for (int i = 0; i < eventCount; ++i) {
                if (name[i] == target) {
                    cout << "\nDate: " << day[i] << "/" << month[i] << "/" << year[i];
                    cout << " Time: " << hour[i] << ":" << (minute[i] < 10 ? "0" : "") << minute[i];
                    cout << "\nName: " << name[i];
                    cout << "\nDescription: " << description[i] << "\n";
                    found = true;
                }
            }
        } else if (option == 2) {
            int d, m, y;
            cout << "Enter date (day month year): ";
            cin >> d >> m >> y;
            for (int i = 0; i < eventCount; ++i) {
                if (day[i] == d && month[i] == m && year[i] == y) {
                    cout << "\nDate: " << day[i] << "/" << month[i] << "/" << year[i];
                    cout << " Time: " << hour[i] << ":" << (minute[i] < 10 ? "0" : "") << minute[i];
                    cout << "\nName: " << name[i];
                    cout << "\nDescription: " << description[i] << "\n";
                    found = true;
                }
            }
        }

        if (!found) {
            cout << "Event not found.\n";
        }
    }
};

int main() {
    EventManager em;
    int choice;
    do {
        cout << "\n--- Event Scheduling System ---\n";
        cout << "1. Add Event\n";
        cout << "2. Remove Event\n";
        cout << "3. Modify Event\n";
        cout << "4. Display Events\n";
        cout << "5. Search Event\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: em.addEvent(); break;
            case 2: em.removeEvent(); break;
            case 3: em.modifyEvent(); break;
            case 4: em.displayEvents(); break;
            case 5: em.searchEvent(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
