/*
13) Browser Back Button

Problem Statement:
Implement browser history using a stack.

Description:
Each visited page is pushed; back button pops from the stack.

Real-Life Scenario:
Used in Chrome, Firefox history navigation.

Operations:
Push, pop, peek.

Tasks:
. Push URL to stack
· Go back to previous page
. Show current page
Prevent back if stack is empty
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

class BrowserHistory 
{
    stack<string> history; // Stack to store browser history

public:
    void visitPage() 
    {
        string url;
        cout << "Enter URL to visit: ";
        cin >> url;
        history.push(url);
        cout << "Visited: " << url << endl;
    }

    void goBack() {
        if (history.empty()) 
        {
            cout << "No pages in history. Can't go back!" << endl;
            return;
        }
        cout << "Going back from: " << history.top() << endl;
        history.pop();

        if (!history.empty()) 
        {
            cout << "Now on: " << history.top() << endl;
        } 
        
        else 
        {
            cout << "No more pages left in history!" << endl;
        }
    }

    void currentPage() 
    
    {
        if (history.empty()) 
        {
            cout << "No page currently open." << endl;
        } 
        
        else 
        
        {
            cout << "Current page: " << history.top() << endl;
        }
    }
};

int main() 
{
    BrowserHistory browser;
    int choice;

    do {
        cout << "\n===============================" << endl;
        cout << "     Browser Back Button Menu  " << endl;
        cout << "===============================" << endl;
        cout << "1. Visit New Page" << endl;
        cout << "2. Go Back" << endl;
        cout << "3. Show Current Page" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                browser.visitPage();
                break;
            case 2:
                browser.goBack();
                break;
            case 3:
                browser.currentPage();
                break;
            case 4:
                cout << "Exiting browser... Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please select 1 to 4." << endl;
        }

    } while (choice != 4);

    return 0;
}
