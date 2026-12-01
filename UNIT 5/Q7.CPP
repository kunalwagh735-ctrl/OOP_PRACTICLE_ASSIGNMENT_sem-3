
#include <iostream>
using namespace std;

int main()
{
    int n, arr[100], temp;

    cout << "Enter N (even number): ";
    cin >> n;

    cout << "Enter " << n << " integers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Before swap : ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Swap first half with second half
    for (int i = 0; i < n / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[i + n / 2];
        arr[i + n / 2] = temp;
    }

    cout << "After swap  : ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
