//Complex Number Calculation System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Complex
{
    private:
    int real;
    int imaginary;
    public:
    Complex(int r,int i)
    {
        real=r;
        imaginary=i;
    }
    Complex operator+(Complex obj)
    {
        return Complex(real+obj.real,imaginary+obj.imaginary);
    }
    bool operator==(Complex obj)
    {
        return (real==obj.real && imaginary==obj.imaginary);
    }
    void display()
    {
        cout<<real<<" + "<<imaginary<<"i"<<endl;
    }
};

int main()
{
    Complex c1(3,2);
    Complex c2(3,2);
    Complex c3=c1+c2;
    c1.display();
    c2.display();
    c3.display();
    if(c1==c2)
    {
        cout<<"Both Complex Number are same"<<endl;
    }
    else
    {
        cout<<"Bouth Complex Number are not same"<<endl;
    }
}
