//Distance Measurement System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Distance
{
    private:
    double feet;
    double inches;
    public:
    Distance(double f,double i)
    {
        feet=f;
        inches=i;
    }
    friend bool operator<(Distance obj,Distance obj1);
    void display()
    {
        cout<<feet<< " Feet "<<inches<<" Inches "<<endl;
    }
};

bool operator<(Distance obj,Distance obj1)
{
    return (obj.feet*12+obj.inches)<(obj1.feet*12+obj1.inches);
}
int main()
{
    Distance d(1,6);
    Distance d1(1,11);
    if(d<d1)
    {
        cout<<"Highest Distance: "<<endl;
        d1.display();
    }
    else if(d1<d)
    {
        cout<<"Highest Distance: "<<endl;
        d.display();
    }
    else
    {
        cout<< "Both Distance are same."<<endl;
    }
}
