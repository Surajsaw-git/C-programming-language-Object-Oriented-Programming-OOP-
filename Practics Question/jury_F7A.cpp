/*
7) Task Scheduler

Problem Statement:
Build a task scheduler to insert/delete tasks dynamically.

Description:
Each task is a node in a linked list; new tasks can be inserted anywhere.

Real-Life Scenario:
Used in project management tools like Trello.

Operations:
Insert, delete, traverse, search.

Tasks:
· Implement linked list of tasks
· Add, remove, reorder tasks
· Search for a specific task
· Display full task list
*/

#include <iostream>
#include <string>
using namespace std;

class Task {
public:
    string title;
    Task* next;

    Task() 
    {
        title = "";
        next = NULL;
    }
};

class TaskScheduler {
private:
    Task* head;

public:
    TaskScheduler() {
        head = NULL;
    }

    void addTask() 
    
    {
        Task* newTask = new Task();
        cout << "Enter task title: ";
        cin.ignore(); // to clear input buffer
        getline(cin, newTask->title);

        if (head == NULL) {
            head = newTask;
        } else {
            Task* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newTask;
        }

        cout << "Task added successfully!" << endl;
    }

    void deleteTask() {
        if (head == NULL) {
            cout << "No tasks to delete!" << endl;
            return;
        }

        string titleToDelete;
        cout << "Enter task title to delete: ";
        cin.ignore();
        getline(cin, titleToDelete);

        Task* temp = head;
        Task* prev = NULL;

        while (temp != NULL && temp->title != titleToDelete) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Task not found!" << endl;
            return;
        }

        if (prev == NULL) {
            head = head->next;
        } else {
            prev->next = temp->next;
        }

        delete temp;
        cout << "Task deleted successfully!" << endl;
    }

    void searchTask() {
        if (head == NULL) {
            cout << "No tasks available." << endl;
            return;
        }

        string searchTitle;
        cout << "Enter task title to search: ";
        cin.ignore();
        getline(cin, searchTitle);

        Task* temp = head;
        while (temp != NULL) {
            if (temp->title == searchTitle) {
                cout << "Task found: " << temp->title << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Task not found!" << endl;
    }

    void displayTasks() {
        if (head == NULL) {
            cout << "No tasks in the list." << endl;
            return;
        }

        Task* temp = head;
        cout << "\n==== Task List ====" << endl;
        while (temp != NULL) {
            cout << "- " << temp->title << endl;
            temp = temp->next;
        }
    }
};

int main() {
    TaskScheduler scheduler;
    int choice;

    do {
        cout << "\n==============================" << endl;
        cout << "       TASK SCHEDULER" << endl;
        cout << "==============================" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. Delete Task" << endl;
        cout << "3. Search Task" << endl;
        cout << "4. Display All Tasks" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                scheduler.addTask();
                break;
            case 2:
                scheduler.deleteTask();
                break;
            case 3:
                scheduler.searchTask();
                break;
            case 4:
                scheduler.displayTasks();
                break;
            case 5:
                cout << "Exiting Task Scheduler... Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter between 1 to 5." << endl;
        }

    } while (choice != 5);

    return 0;
}
