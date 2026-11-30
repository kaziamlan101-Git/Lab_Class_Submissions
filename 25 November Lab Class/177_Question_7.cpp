#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual double calculateRent(int days) {
        return 0;
    }
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    double calculateRent(int days) override {
        return days * 2500;
    }
};

class Motorcycle : public Vehicle {
public:
    double calculateRent(int days) override {
        return days * 800;
    }
};

int main() {
    Vehicle* v;

    Car car;
    Motorcycle bike;

    v = &car;
    cout << "Car rent (for 3 days): " << v->calculateRent(3) << endl;

    v = &bike;
    cout << "Motorcycle rent (for3 days): " << v->calculateRent(3) << endl;

    return 0;
}
