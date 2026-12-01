
#include <iostream>
using namespace std;

int main()
{
    int n;
    int v1[100], v2[100];

    cout << "Enter N: ";
    cin >> n;

    cout << "Enter " << n << " integers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> v1[i];
    }

    // Copy elements from v1 to v2
    for (int i = 0; i < n; i++)
    {
        v2[i] = v1[i];
    }

    cout << "Vector 1 (source)      : ";

    for (int i = 0; i < n; i++)
    {
        cout << v1[i] << " ";
    }

    cout << endl;

    cout << "Vector 2 (destination) : ";

    for (int i = 0; i < n; i++)
    {
        cout << v2[i] << " ";
    }

    cout << endl;

    return 0;
}
