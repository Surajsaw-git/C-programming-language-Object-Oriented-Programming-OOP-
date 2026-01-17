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
    int n;

public:
    void input()
    {
        cout << "Enter number of disks: ";
        cin >> n;

        for (int i = n; i >= 1; i--)
        {
            A.push(i);
        }
    }

    void move(int n, stack<int> &from, stack<int> &to, stack<int> &temp, char f, char t, char m)
    {
        if (n == 1)
        {
            int disk = from.top();
            from.pop();
            to.push(disk);
            cout << "Move disk " << disk << " from " << f << " to " << t << endl;
            return;
        }

        move(n - 1, from, temp, to, f, m, t);
        int disk = from.top();
        from.pop();
        to.push(disk);
        cout << "Move disk " << disk << " from " << f << " to " << t << endl;
        move(n - 1, temp, to, from, m, t, f);
    }

    void display(stack<int> peg, char name)
    {
        cout << "Peg " << name << ": ";
        if (peg.empty())
        {
            cout << "Empty";
        }
        else
        {
            while (!peg.empty())
            {
                cout << peg.top() << " ";
                peg.pop();
            }
        }
        cout << endl;
    }

    void solve()
    {
        cout << "\nInitial State:\n";
        display(A, 'A');
        display(B, 'B');
        display(C, 'C');

        cout << "\nMoves:\n";
        move(n, A, C, B, 'A', 'C', 'B');

        cout << "\nFinal State:\n";
        display(A, 'A');
        display(B, 'B');
        display(C, 'C');
    }
};

int main()
{
    TowerOfHanoi obj;
    obj.input();
    obj.solve();
    return 0;
}
