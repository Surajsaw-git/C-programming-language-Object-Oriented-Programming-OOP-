/*
15) Tower of Hanoi Solver

Problem Statement:
Solve the Tower of Hanoi using stack operations.

Description:
Each peg is a stack; disks move according to rules.

Real-Life Scenario:
Educational tool for recursion and stack logic.

Operations:
Push, pop, move.

Tasks:

· Simulate pegs as stacks
· Move disks recursively

· Print every move
· Show final state
*/

#include <iostream>
#include <stack>
using namespace std;

class TowerOfHanoi 

{
    stack<int> A, B, C;
    int disks;

    void displayPeg(stack<int> peg, char name)

    {
        stack<int> temp;
        cout << "Peg " << name << ": ";
        if (peg.empty()) 
        
        {
            cout << "Empty";
        } 
        
        else 
        
        {
            while (!peg.empty()) 
            
            {
                temp.push(peg.top());
                peg.pop();
            }

            while (!temp.empty()) 
            
            {
                cout << temp.top() << " ";
                peg.push(temp.top());
                temp.pop();
            }
        }
        cout << endl;
    }

    void moveDisks(int n, stack<int>& from, stack<int>& to, stack<int>& aux, char f, char t, char a) 
    
    {
        if (n == 1) 
        
        {
            int d = from.top();
            from.pop();
            to.push(d);
            cout << "Move disk " << d << " from " << f << " to " << t << endl;
            return;
        }

        moveDisks(n - 1, from, aux, to, f, a, t);
        int d = from.top();
        from.pop();
        to.push(d);
        cout << "Move disk " << d << " from " << f << " to " << t << endl;
        moveDisks(n - 1, aux, to, from, a, t, f);
    }

public:
    void input() 
    
    {
        cout << "Enter the number of disks: ";
        cin >> disks;

        for (int i = disks; i >= 1; i--) 
        
        {
            A.push(i);
        }
    }

    void solve() 
    
    {
        cout << "\nInitial State:\n";
        displayPeg(A, 'A');
        displayPeg(B, 'B');
        displayPeg(C, 'C');

        cout << "\nMoves:\n";
        moveDisks(disks, A, C, B, 'A', 'C', 'B');

        cout << "\nFinal State:\n";
        displayPeg(A, 'A');
        displayPeg(B, 'B');
        displayPeg(C, 'C');
    }
};

int main() 

{
    TowerOfHanoi toh;
    toh.input();
    toh.solve();
    return 0;
}
