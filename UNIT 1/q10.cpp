// Q.10 from ch:~1   assignment -1
#include <iostream>
using namespace std;

class Book
{
    int bookId;
    string title;
    float price;

    public:

        Book(int id, string t, float p)
        {   
            bookId = id;
            title = t;
            price = p;
        }

        void display()
        {
            cout <<endl<< "Book ID : " << bookId << endl;
            cout << "Title   : " << title << endl;
            cout << "Price   : " << price << endl;
        }
};

int main()
{
    Book b1(101, "Object oriented Programming", 450);
    b1.display();

    return 0;
}