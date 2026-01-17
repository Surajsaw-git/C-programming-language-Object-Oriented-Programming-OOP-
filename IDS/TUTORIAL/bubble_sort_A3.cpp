#include<iostream>
#include<algorithm>  // Include this for sort()
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    int arr[100];  // Fixed-size array to avoid variable-length array error

    for (int i = 0; i < n; i++)
    {
        cout << "array " << i << " value: ";
        cin >> arr[i];
    }

    cout << "Initial array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Use sort from STL
    sort(arr, arr + n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
