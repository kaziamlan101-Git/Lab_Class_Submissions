#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0, double i = 0) {
        real = r;
        imaginary = i;
    }

    Complex operator+(const Complex& other) {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator== (const Complex& other) {
        return (real == other.real && imaginary == other.imaginary);
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(5, 2);
    Complex c3(3, 4);

    Complex sum = c1 + c2;
    cout << "Sum: ";
    sum.display();

    if (c1 == c2)
        cout << "c1 and c2 are equal." << endl;
    else
        cout << "c1 and c2 is not equal." << endl;

    if (c1 == c3)
        cout << "c1 and c3 are equal." << endl;
    else
        cout << "c1 and c3 are not equal." << endl;

    return 0;
}
