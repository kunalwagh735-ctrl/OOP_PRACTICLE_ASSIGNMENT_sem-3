
#include <iostream>
#include <fstream>
using namespace std;

void readFile(const char *filename)
{
    ifstream fin(filename);

    if (!fin)
        throw 1;

    char line[100];

    cout << "File '" << filename << "' opened. Contents:" << endl;

    while (fin.getline(line, 100))
    {
        cout << "  " << line << endl;
    }

    fin.close();
}

int main()
{
    ofstream fout("sample.txt");

    fout << "Hello from sample.txt" << endl;
    fout.close();

    try
    {
        readFile("sample.txt");
        readFile("missing.txt");
    }
    catch (int e)
    {
        cout << "File error: Unable to open file" << endl;
    }

    return 0;
}
