//Temperature Monitoring System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Temperature
{
    private:
    double value;
    public:
    Temperature(double v)
    {
        value=v;
    }
    Temperature operator-()
        {
            return Temperature(-value);
        }
    void display()
    {
        cout<<value<<endl;
    }
};

int main()
{
    double a;
    cout<< "Enter temperature: ";
    cin>>a;
    Temperature t(a);
    Temperature t2=-t;
    cout<< "Original Temperature= "<<endl;
    t.display();
    cout<< "Reversed Temperature= "<<endl;
    t2.display();
    return 0;
}
