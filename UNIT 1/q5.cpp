// Q.5 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class String
{
    char *str;
    public:

     String(char s[])
    {
        int size = 0;

        while (s[size] != '\0')
        {
            size++;
        }

        str = new char[size + 1];

        for (int i = 0; i < size; i++)
        {
            str[i] = s[i];
        }

        str[size] = '\0';
    }

    void display()
    {
        cout << "String = " << str << endl;
    }
};

int main()
{
    char s[100];

    cout << "Enter a string: ";
    cin >> s;

    String s1(s);

    s1.display();

    return 0;
}