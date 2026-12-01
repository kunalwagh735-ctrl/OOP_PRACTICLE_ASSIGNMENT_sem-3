
#include <iostream>
using namespace std;

int main()
{
    int n;

    for (int attempt = 1; attempt <= 2; attempt++)
    {
        cout << "Enter an integer: ";

        try
        {
            cin >> n;

            if (cin.fail())
                throw 1;

            cout << "You entered: " << n << endl;
        }
        catch (int e)
        {
            cout << "Exception: Non-numeric input detected" << endl;

            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    return 0;
}
