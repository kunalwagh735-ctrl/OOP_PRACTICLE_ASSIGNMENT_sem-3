
#include <iostream>
using namespace std;

int main()
{
    int n, arr[100];

    cout << "Enter N: ";
    cin >> n;

    cout << "Enter " << n << " integers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Multiply each element by 2
    for (int i = 0; i < n; i++)
    {
        arr[i] = arr[i] * 2;
    }

    cout << "Modified vector: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
