//Vehicle Rental Management System

#include<bits/stdc++.h>
using namespace std;

class Vehicle
{
    public:
    virtual void calculateRent()
    {
        cout<<"This vehicle is for rent"<<endl;
    }
virtual ~Vehicle()
{

}
};

class Car:public Vehicle
{
    public:
    void calculateRent()
    {
        int day,rent;
        day=7;
        rent=700;
        cout<<"Car is rented for "<<day<<" Days"<<endl;
        cout<<"Per day rent "<<rent<<" BDT"<<endl;
        cout<<"Your total rent "<<rent*day<<endl;
    }
};
class Motorcycle:public Vehicle
{
    public:
    void calculateRent()
    {
        int day,rent;
        day=5;
        rent=500;
        cout<<"Motorcycle is rented for "<<day<<" Days"<<endl;
        cout<<"Per day rent "<<rent<<" BDT"<<endl;
        cout<<"Your total rent "<<rent*day<<endl;
    }
};

int main()
{
    Vehicle *v=new Vehicle();
    v->calculateRent();
    Vehicle *c=new Car();
    c->calculateRent();
    Vehicle *m=new Motorcycle();
    m->calculateRent();
    delete v;
    delete c;
    delete m;
}
