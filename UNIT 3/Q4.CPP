#include <iostream>
#include <fstream>
#include <string>
using namespace std;
 
class Student {
    int rollNo;
    string name;
    float marks;
public:
    bool readFromFile(ifstream &fin) {
        return (fin >> rollNo >> name >> marks) ? true : false;
    }
    void display() {
        cout << "Roll No : " << rollNo
             << " | Name : " << name
             << " | Marks : " << marks << endl;
    }
};
 
int main() {
    ifstream fin("student.txt");
    if (!fin) {
        cout << "Error: student.txt not found. Run Program 3 first." << endl;
        return 1;
    }
 
    cout << "Contents of student.txt:" << endl;
    Student s;
    while (s.readFromFile(fin)) {
        s.display();
    }
    fin.close();
    return 0;
}