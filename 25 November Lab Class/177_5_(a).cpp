#include <iostream>
using namespace std;

class BookCollection {
private:
    int books[10];

public:
    BookCollection() {
        for (int i = 0; i < 10; i++)
            books[i] = 0;
    }

    int& operator[](int index) {
        if (index < 0 || index >= 10) {
            cout << "Invalid index!" << endl;
            return books[0];
        }
        return books[index];
    }
};

int main() {
    BookCollection bc;

    bc[0] = 101;
    bc[3] = 204;
    bc[7] = 309;

    for (int i = 0; i < 10; i++)
        cout << "books[" << i << "] = " << bc[i] << endl;

    return 0;
}
