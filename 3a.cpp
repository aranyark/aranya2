//Banking Transaction System (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class BankAccount
{
private:
    double balance;
public:
    BankAccount(double b)
    {
        balance=b;
    }

    BankAccount operator+(BankAccount obj)
    {
        BankAccount temp (balance+obj.balance);
        return temp;
    }
    void display()
    {
        cout<< "Balance :"<<balance<<endl;
    }
};

int main()
{
    BankAccount a(5000);
    a.display();
    BankAccount b(8000);
    b.display();
    BankAccount c=a+b;
    c.display();
    return 0;
}
