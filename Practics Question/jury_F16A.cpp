/*
16) Path Simplifier

Problem Statement:
Simplify a Unix-style file path.

Description:
Use a stack to resolve " .. " and "." directories.

Real-Life Scenario:
Used in operating system path handling.

Operations:
Push, pop.

Tasks:

· Input raw path
. Simplify using stack
· Output canonical path
· Handle edge cases
*/

#include <iostream>
#include <stack>
#include <sstream>
using namespace std;

class PathSimplifier
{
    string path;

public:

    void inputPath()
    {
        cout << "Enter a Unix-style path: ";
        cin >> path;
    }

    void simplifyPath()
    {
        stack<string> st;
        string folder;
        stringstream ss(path);

        while (getline(ss, folder, '/'))
        {
            if (folder == "" || folder == ".")
            {
                continue;
            }
            else if (folder == "..")
            {
                if (!st.empty())
                {
                    st.pop();
                }
            }
            else
            {
                st.push(folder);
            }
        }

        string result = "";
        while (!st.empty())
        {
            result = "/" + st.top() + result;
            st.pop();
        }

        if (result == "")
        {
            result = "/";
        }

        cout << "Simplified Path: " << result << endl;
    }
};

int main()
{
    PathSimplifier obj;
    obj.inputPath();
    obj.simplifyPath();
    return 0;
}
