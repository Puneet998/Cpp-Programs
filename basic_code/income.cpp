#include<iostream>
using namespace std;
int main()
{
    double tax,income;
    cin>>income;
    if(income<500000)
    {
        tax=(income*0)/100;
        cout<<"tax="<<tax;
    }
    else if(income>500000&&income<1000000)
    {
        tax=(income*5)/100;
        cout<<"tax="<<tax;
    }
    else if(income>1000000)
    {
       tax=(income*10)/100;
        cout<<"tax="<<tax; 
    }
    return 0;
}