// q.2 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class Student
{
    int roll_no , marks ;
    string name ;

    public :

        Student( string n, int r, int m )
            {
                this->name      =n;
                this->roll_no   =r;
                this->marks     =m;
            }
        void display()
            {
                cout << "student details "   <<endl;
                cout <<"NAME    ="<< name    <<endl;
                cout <<"ROLL NO ="<< roll_no <<endl;
                cout <<"marks   ="<< marks   <<endl;
            }
};
int main()
{
    Student s1("kunal",84,45);
    s1.display();
    return 0;
}
