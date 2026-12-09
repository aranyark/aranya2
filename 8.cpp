//Complex Number Calculation System 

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
    int a,b,c,d;
    cout<<"Enter real number for Complex Number 1 :";
    cin>>a;
    cout<<"Enter imaginary number for Complex Number 1 :";
    cin>>b;
    Complex c1(a,b);
     cout<<"Enter real number for Complex Number 2 :";
    cin>>c;
    cout<<"Enter imaginary number for Complex Number 2 :";
    cin>>d;
    Complex c2(c,d);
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
