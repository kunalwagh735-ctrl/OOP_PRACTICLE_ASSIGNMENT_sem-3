// q.3 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class rectangle
{
    int length ,breadth ;

    public :
        rectangle()     //default   con.
        {
            length  =5;
            breadth =5;
        }

        rectangle(int l , int b)            //paramrtarized con.
        {
            length      =l;
            breadth     =b;
        }

        void display()
        {
            int area;
            area = length * breadth;
            cout << "AREA   =   "<<area<<endl;
        }
};
int main()
{
    rectangle r1;   //  default
    r1.display();


    rectangle r2(4,6);  //parametarized
    r2.display();
    return 0;

}