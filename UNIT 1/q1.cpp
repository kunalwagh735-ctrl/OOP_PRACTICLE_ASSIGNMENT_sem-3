// q.1 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class Time 
{
    int hour , minutes , seconds ;
    

    public :
        
        Time()
            {
                hour    = 0;
                minutes = 0;
                seconds = 0;
            }

        void display()
            {
                cout <<"TIME    =  "<<     hour<<":"<<     minutes<<":"<<     seconds<<endl;
            }
};
int main()
{
    Time t1;
    t1.display();
    return 0;
}