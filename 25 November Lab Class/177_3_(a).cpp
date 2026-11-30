#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b = 0) {
        balance = b;
    }

    BankAccount operator+(const BankAccount& other) {
        return BankAccount(balance + other.balance);
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc1(5000);
    BankAccount acc2(3500);


    BankAccount total = acc1 + acc2;

    acc1.display();
    acc2.display();
    total.display();

    return 0;
}
