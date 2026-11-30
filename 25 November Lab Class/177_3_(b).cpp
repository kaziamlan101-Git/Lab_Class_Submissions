#include <iostream>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    Student(string name, double c) {
        studentName = name;
        cgpa = c;
    }
    bool operator>(const Student& other) {
        return cgpa > other.cgpa;
    }

    string getName() {
        return studentName;
    }
};

int main() {
    Student s1("Amlan", 3.85);
    Student s2("Rifat", 3.60);

    if (s1 > s2)
        cout << s1.getName() << " has the higher CGPA." << endl;
    else
        cout << s2.getName() << " has the higher CGPA." << endl;

    return 0;
}
