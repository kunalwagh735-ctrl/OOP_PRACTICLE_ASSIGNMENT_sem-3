
#include <iostream>
using namespace std;

int main()
{
    char name[4][20] = {"Rahul", "Priya", "Amit", "Neha"};
    int marks[4] = {78, 92, 65, 88};

    cout << "Name\tMarks" << endl;
    cout << "-----------------" << endl;

    for (int i = 0; i < 4; i++)
    {
        cout << name[i] << "\t" << marks[i] << endl;
    }

    return 0;
}
