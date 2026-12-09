//Online Shopping Discount System (Compile-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class DiscountCalculator
{
public:
    void calculateDiscount(double price)
    {
        double dcPrice=price*.1;
        cout<< "Normal price: "<<price<<endl;
        cout<< "Discount : "<<dcPrice<<endl;
    }

    void calculateDiscount(double price,double percentage)
    {
        double dcPrice=price*(percentage/100);
        cout<< "Normal price: "<<price<<endl;
        cout<< "Discount : "<<dcPrice<<endl;
    }
    void calculateDiscount(double price,double percentage,int coupon)
    {
        double dcPrice=price*(percentage/100)+coupon;
        cout<< "Normal price: "<<price<<endl;
        cout<< "Discount : "<<dcPrice<<endl;
    }

};

int main()
{
    DiscountCalculator c;
    c.calculateDiscount(500);
    c.calculateDiscount(500,10);
    c.calculateDiscount(500,10,50);

}
