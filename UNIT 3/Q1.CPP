#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
class Student {
    int rollNo;
    string name;
    float percentage;
public:
    Student(int r, string n, float p) {
        rollNo = r;
        name = n;
        percentage = p;
    }
    void display() {
        cout << left  << setw(10) << rollNo
             << left  << setw(15) << name
             << right << setw(10) << fixed << setprecision(2) << percentage << endl;
    }
};
 
int main() {
    Student s1(101, "Rahul", 78.5);
    Student s2(102, "Priya", 91.256);
    Student s3(103, "Amit", 66);
 
    cout << left  << setw(10) << "Roll No"
         << left  << setw(15) << "Name"
         << right << setw(10) << "Percentage" << endl;
    cout << setfill('-') << setw(35) << "" << setfill(' ') << endl;
 
    s1.display();
    s2.display();
    s3.display();
    return 0;
}