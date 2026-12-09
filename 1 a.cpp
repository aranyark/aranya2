//University Examination Result System (Compile-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class ResultCalculator
{
public:
    void calculateTotal(int a,int b)
    {
        cout<<"Total mark: "<<a+b<<endl;
    }
    void calculateTotal(int a,int b,int c)
    {
        cout<<"Total mark: "<<a+b+c<<endl;
    }
    void calculateTotal(double a,double b)
    {
        cout<<"Total mark: "<<a+b<<endl;
    }

};

int main()
{
    ResultCalculator r;
    r.calculateTotal(48,70);
    r.calculateTotal(82,70,76);
    r.calculateTotal(74.5,79.5);

}
