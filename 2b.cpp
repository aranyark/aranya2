// University Employee Management System (Run-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class Employee
{
public:
    virtual void displayResponsibilities()=0;
    virtual ~Employee()
   {

   }

};

class Teacher:public Employee
{
public:
    void displayResponsibilities()
    {
        cout<< "The responsibilities for Teacher is Teaching."<<endl;
    }
};

class AdministrativeOfficer:public Employee
{
public:
    void displayResponsibilities()
    {
        cout<< "The responsibilities for AdministrativeOfficer is Registration."<<endl;
    }
};

int main()
{
    Employee *l;
    l=new Teacher();
    l->displayResponsibilities();
    Employee *f;
    f=new AdministrativeOfficer();
    f->displayResponsibilities();
    delete l;
    delete f;
}
