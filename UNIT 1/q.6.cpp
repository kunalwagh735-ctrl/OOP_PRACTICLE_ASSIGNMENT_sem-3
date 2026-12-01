// Q.6 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class student
{
        int rollno , marks ;
        string name;

        public:
            student(string n , int r , int m)
            {
                name    =n;
                rollno  =r;
                marks   =m;
            }

            student(student &s)
            {
                name    =s.name;
                rollno  =s.rollno;
                marks   =s.marks;
            }

            void display()
            {
                cout<<" STUDENT DETAILS"<<endl;
                cout<<"NAME     =   "<<name<<endl;
                cout<<"ROLLNO   =   "<<rollno<<endl;
                cout<<"MARKS    =   "<<marks<<endl;
            }
};
    int main()
{
    student s1("kunal",84,45);
    student s2(s1);

    s2.display();
    return 0;

}