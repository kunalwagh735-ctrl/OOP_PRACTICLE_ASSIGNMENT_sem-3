
#include <iostream>
using namespace std;

int main()
{
    int n, key, found;

    cout << "How many integers? ";
    cin >> n;

    int arr[100];

    cout << "Enter " << n << " integers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int t = 1; t <= 2; t++)
    {
        cout << "Enter element to search: ";
        cin >> key;

        found = 0;

        for (int i = 0; i < n; i++)
        {
            if (arr[i] == key)
            {
                cout << "Element " << key
                     << " found at position " << i + 1 << endl;

                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            cout << "Element " << key << " not found." << endl;
        }
    }

    return 0;
}
