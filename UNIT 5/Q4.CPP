
#include <iostream>
using namespace std;

int main()
{
    int n, key, c = 0;
    int arr[100];

    cout << "How many integers? ";
    cin >> n;

    cout << "Enter " << n << " integers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to count: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            c++;
        }
    }

    cout << "Element " << key << " occurs "
         << c << " time(s)." << endl;

    return 0;
}
