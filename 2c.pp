//University Course Registration System (Run-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class CourseRegistration
{
public:
    void totalStudent(int a)
    {
        cout<< "Total student: "<<a<<endl;
    }
    void totalStudent(int a,int b)
    {
        cout<< "Total number of registration : "<<a<<endl;
        cout<< "Total number of student who do not registration : "<<b<<endl;

    }
    virtual void registration()
    {
        cout<< "Registration has been started"<<endl;
    }
};

class CSE:public CourseRegistration
{
public:
    void registration()
    {
        cout<< "CSE registration is completed"<<endl;
    }
};

class BBA:public CourseRegistration
{
public:

    void registration()
    {
        cout<< "BBA registration is completed"<<endl;
    }
};

int main()
{
    CourseRegistration c;
    c.totalStudent(150);
    c.totalStudent(150,50);
    CSE c1;
    c1.registration();
    BBA b1;
    b1.registration();
}
