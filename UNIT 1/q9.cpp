// Q.9 from ch:~1   assignment -1
#include <iostream>
using namespace std;

class Matrix
{
    int **m;
    int rows;

    public:
        Matrix(int r)
        {
            rows = r;
            m = new int*[rows];

            for(int i = 0; i < rows; i++)
            m[i] = new int[2];
            cout <<endl<< "Memory allocated" << endl;
        }

       ~Matrix()
        {
            for(int i = 0; i < rows; i++)
            delete[] m[i];

            delete[] m;

             cout << "Memory deallocated"<<endl;
        }
};

int main()
{
    Matrix m(2);
    return 0;
}