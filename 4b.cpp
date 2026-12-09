//Product Price Management System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Product
{
    private:
    string productName;
    double price;
    public:
    Product(string p,double pr)
    {
        productName=p;
        price=pr;
    }
    double operator-(Product obj)
    {
         return price-obj.price;
       
    }
    void display()
    {
        cout<<productName<< " price "<<price<<endl;
    }
};

int main()
{
    double a,b;
    cout<<"Enter Laptop price: ";
    cin>>a;
    cout<<"Enter Mobile price: ";
    cin>>b;
    Product p("Laptop",a);
    Product p1("Mobile",b);
    double d =p-p1;
    p.display();
    p1.display();
    cout<< "Product difference: "<<d<<endl;


}
