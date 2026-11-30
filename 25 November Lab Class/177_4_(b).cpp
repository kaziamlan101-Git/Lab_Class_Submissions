#include <iostream>
using namespace std;

class Product {
private:
    string productName;
    double price;

public:
    Product(string name, double p) {
        productName = name;
        price = p;
    }
    double operator-(const Product& other) {
        return price - other.price;
    }
};

int main() {
    Product p1("Laptop", 55000);
    Product p2("Phone", 23000);

    double diff = p1 - p2;

    cout << "Price difference: is " << diff << endl;

    return 0;
}
