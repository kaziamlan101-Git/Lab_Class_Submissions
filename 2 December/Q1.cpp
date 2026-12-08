#include <iostream>
#include<bits/stdc++.h>
using namespace std;

class Person {
protected:
    int id;

    string name;
public:

    Person(int i, string n)
    { id = i; name = n; }

    virtual void displayInfo()
    {
cout << "ID: " << id << " Name: " << name << endl;
    }
    virtual ~Person() {}
 };

class Student: virtual public Person {
public:
    Student(int i, string n) : Person(i, n) {}
};

class Employee : virtual public Person {
public:
    Employee(int i, string n) : Person(i, n) {}
};

class ResearchAssistant : public Student, public Employee
{
public:
    ResearchAssistant(int i, string n)
        : Person(i, n), Student(i, n), Employee(i, n) {}

    void displayInfo() override {
        cout << "Reserch Assistant -> ID: " << id
             << " Name: " << name << endl;
    }
};

int main() {
    ResearchAssistant ra(101, "Ratan");
    ra.displayInfo();

    Person* p =&ra;
    p->displayInfo();

    cout << "Without virtual inhertance, ra.id would not be worked" << endl;

    return 01;
}
