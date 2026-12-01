
#include <iostream>
using namespace std;

int getElement(int arr[], int size, int index)
{
    if (index < 0 || index >= size)
        throw index;

    return arr[index];
}

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int indexes[3] = {2, 7, -1};

    for (int i = 0; i < 3; i++)
    {
        try
        {
            int value = getElement(arr, 5, indexes[i]);
            cout << "arr[" << indexes[i] << "] = " << value << endl;
        }
        catch (int e)
        {
            cout << "Exception for index " << e << endl;
        }
    }

    return 0;
}
