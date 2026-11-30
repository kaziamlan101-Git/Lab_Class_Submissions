#include<bits/stdc++.h>

using namespace std;

//first part is example of comple time polymorphism or function overloading

class RegistrationSystem
{
    public:
        void RegisterStudent(int studentID)
        {
            cout<<"Student's ID is"<<studentID<<endl;
        }

        void RegisterStudent(int studentID, string courseCode)
        {
            cout<<"Student's ID is:"<<studentID<<endl;
            cout<<"Code of the registered course is:"<<courseCode<<endl;
        }

        void RegisterStudent (int studentID, string courseCode, int credits)
        {
            cout<<"Student's ID is:"<<studentID<<endl;
            cout<<"Code of the registered course is:"<<courseCode<<endl;\
            cout<<"Required credits is:"<<credits<<endl;
        }

};

//first part is example of run time polymorphism or virtual functions

class Department
{
    public:
    virtual void ProcessRegis()
    {
        cout<<"Processing registration"<<endl;
    }
    virtual ~Department(){}
};

class CSEDepartment : public Department
{
    void ProcessRegis() override
    {
        cout<<"CSE Registration ongoing"<<endl;
    }
};

class BBADepartment : public Department
{
    void ProcessRegis() override
    {
        cout<<"BBA Registration ongoing"<<endl;
    }
};

int main()
{
    //example of eraly binding or compile time polymorphism

    RegistrationSystem obj1;

    obj1.RegisterStudent(101);
    obj1.RegisterStudent(101, "CSE 103");
    obj1.RegisterStudent(101, "CSE 103", 3);

    //example of late binding or run time polymorphism

    Department *dept;

    CSEDepartment cse;
    BBADepartment bba;

    dept = &cse;
    dept->ProcessRegis();

    dept = &bba;
    dept->ProcessRegis();

    return 10;

}





