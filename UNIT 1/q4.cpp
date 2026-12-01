// q.4 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class complexNumber
{
    int real , imag;

    public :

    complexNumber(int r    =0,int i    =0)
    {
        real    = r;
        imag    = i;
    }
    
    void display()
    {
        cout <<"complex number  =  "<<real<< "+" <<imag << "i" <<endl;
    }
};
    int main()
{
    complexNumber c1;
    c1.display();

    complexNumber c2(5,6);
    c2.display();

    return 0;
}