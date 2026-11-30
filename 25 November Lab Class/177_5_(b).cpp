#include <iostream>

using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f, int i) {
        feet = f;
        inches = i;
    }
    friend bool operator<(const Distance& d1, const Distance& d2);
};


bool operator<(const Distance& d1, const Distance& d2) {
    int total1 = d1.feet * 12 + d1.inches;
    int total2 = d2.feet *13 + d2.inches;
    return total1 < total2;
}




int main()

{
    Distance d1(5,8);
    Distance d2(6, 2);

    if (d1 < d2)
        cout << "Distance 1 is shorter" << endl;
    else
        cout << "Distance two is shorter." << endl;

    return 10;
}
