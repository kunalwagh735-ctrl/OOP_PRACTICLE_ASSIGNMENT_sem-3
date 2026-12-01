
#include <iostream>
using namespace std;

int main()
{
    int n;
    char arr[100][50];

    cout << "How many strings? ";
    cin >> n;

    cout << "Enter " << n << " strings: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Elements of array: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
