#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    Temperature(double v) {
        value = v;
    }

    Temperature operator-() {
        return Temperature(-value);
    }

    void display() {
        cout << "Temperature: " << value << endl;
    }
};

int main() {
    Temperature t1(25.5);
    Temperature t2 = -t1;

    t1.display();
    t2.display();

    return 0;
}
