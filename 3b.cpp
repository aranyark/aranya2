//University Student Ranking System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Student
{
    private:
    string studentName;
    double cgpa;
    public:
    Student(string s,double c)
    {
        studentName=s;
        cgpa=c;
    }
    bool operator >(Student obj)
    {
        return cgpa>obj.cgpa;
    }
    string getName()
    {
        return studentName;
    }
};

int main()
{
    double a,b;
    cout<<"Enter Rion's cgpa: ";
    cin>>a;
    cout<<"Enter Abtahi's cgpa: ";
    cin>>b;
    Student s1("Rion",a);
    Student s2("Abtahi",b);
    if(s1>s2)
    cout<< s1.getName()<<" has higher cgpa"<<endl;
    else if(s2>s1)
    cout<< s2.getName()<<" has higher cgpa"<<endl;
    else
    cout<< s1.getName()<<" and "<<s2.getName()<< " both have same cgpa"<<endl;
}
