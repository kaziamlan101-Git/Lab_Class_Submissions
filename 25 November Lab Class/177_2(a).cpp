#include <iostream>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout<<"Device is on"<<endl;
    }

    virtual ~SmartDevice(){}
};

class SmartLight : public SmartDevice
{
public:
    void turnOn() override
    {
        cout<<"Smart Light: Task done"<<endl;
    }
};

class SmartFan : public SmartDevice
{
public:
    void turnOn() override
    {
        cout<<"Smart Fan: Task done"<<endl;
    }
};

int main()
{
    SmartDevice* device;

    SmartLight light;
    SmartFan fan;

    device = &light;
    device->turnOn();

    device = &fan;
    device->turnOn();

    return 0;
}
