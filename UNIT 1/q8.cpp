// Q.8 from ch:~1   assignment -1
#include<iostream>
using namespace std;
class bankaccount
{
        float balance;
    public:

        bankaccount()
        {
            balance = 45600.25;
        }

        bankaccount(float b)
        {
            balance = b;
        }

        ~bankaccount()
        {
            cout << "FINAL BALANCE IS :   " << balance <<endl;
        }
};
    int main()
{
    bankaccount b1;
    bankaccount b2(65412.6545);

    return 0;
}
