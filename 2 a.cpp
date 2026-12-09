//Smart Home Device Management System (Run-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()=0;
    virtual ~SmartDevice()
     {

     }

};

class SmartLight:public SmartDevice
{
public:
    void turnOn()
    {
        cout<< "Smart Light turned on."<<endl;
    }
};

class SmartFan:public SmartDevice
{
public:
    void turnOn()
    {
        cout<< "Smart Fan turned on."<<endl;
    }
};

int main()
{
    SmartDevice *l;
    l=new SmartLight();
    l->turnOn();
    SmartDevice *f;
    f=new SmartFan();
    f->turnOn();
    delete l;
    delete f;
}
