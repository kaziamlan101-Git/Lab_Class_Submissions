#include<iostream>

using namespace std;

class DiscountCalculator
{
public:
    double calculateDiscount(double price)
    {
        return price;
    }

    double calculateDiscount(double price, double percent)
    {
        return price * (percent/100);
    }

    double calculateDiscount(double price, double percent, double coupon)
    {
        return price * (percent/100) + coupon;
    }

};


int main ()
{
    DiscountCalculator obj1;

    cout<<"Discount is : "<<obj1.calculateDiscount(100.0)<<endl;
    cout<<"Discount is : "<<obj1.calculateDiscount(100.0, 15.5)<<endl;
    cout<<"Discount is : "<<obj1.calculateDiscount(1000.0,20.5,100)<<endl;


    return 0;
}
