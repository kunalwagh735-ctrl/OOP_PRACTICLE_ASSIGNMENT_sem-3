#include <iostream>
using namespace std;
 
class Shape {
protected:
    float side;
public:
    void acceptDimension(float s) {
        side = s;
    }
};
 
class Square : public Shape {
public:
    void displayArea() {
        cout << "Side of square = " << side << endl;
        cout << "Area of square = " << side * side << endl;
    }
};
 
int main() {
    Square sq;
    sq.acceptDimension(6);     // base class function called by derived object
    sq.displayArea();
    cout << "Size of Shape  object : " << sizeof(Shape) << " bytes" << endl;
    cout << "Size of Square object : " << sizeof(Square) << " bytes (base part is included)" << endl;
    return 0;
}