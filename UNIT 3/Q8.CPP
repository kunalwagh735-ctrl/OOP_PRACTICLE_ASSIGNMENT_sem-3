#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 


ostream &line(ostream &out) {
    out << "\n------------------------------------\n";
    return out;
}
 
class Product {
    int productId;
    string productName;
    float price;
public:
    Product(int id, string n, float p) {
        productId = id;
        productName = n;
        price = p;
    }
    void display() {
        cout << line;
        cout << "Product ID   : " << productId;
        cout << line;
        cout << "Product Name : " << productName;
        cout << line;
        cout << "Price        : " << fixed << setprecision(2) << price;
        cout << line << endl;
    }
};
 
int main() {
    Product p1(501, "Keyboard", 799.5);
    Product p2(502, "Mouse", 349);
    p1.display();
    p2.display();
    return 0;
}