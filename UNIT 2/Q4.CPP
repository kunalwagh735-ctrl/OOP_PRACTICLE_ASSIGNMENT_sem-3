#include <iostream>
using namespace std;
 
class Rectangle {
protected:
    float length, width;
public:
    void setDimensions(float l, float w) {
        length = l;
        width = w;
    }
};
 
class Area : public Rectangle {
public:
    void display() {
        cout << "Length = " << length << endl;
        cout << "Width  = " << width << endl;
        cout << "Area   = " << length * width << endl;
    }
};
 
int main() {
    Area a;
    a.setDimensions(12.5, 4);
    a.display();
    return 0;
}