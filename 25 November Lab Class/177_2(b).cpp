#include<iostream>

using namespace std;

class Employee
{
public:
    virtual void displayResponsibilities()
    {
        cout<<"This will be used to show responsibilities."<<endl;
    }

    virtual ~Employee(){}
};

class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout<<"Teacher: Prepare lectures for teaching students."<<endl;
    }
};

class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout<<"Arrange all the office operations."<<endl;
    }
};

int main()
{
    Employee* obj1;

    Teacher t;
    AdministrativeOfficer a;

    obj1 = &t;
    obj1->displayResponsibilities();


    obj1 = &a;
    obj1->displayResponsibilities();

    return 0;
}
