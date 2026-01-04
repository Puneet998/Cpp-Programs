#include<iostream>
using namespace std;
int sum(int a,int b)
{
    int c=a+b;
    cout<<c<<endl;
    return c;
}
int sum(double a,double b)
{
    int c=a+b;
    cout<<c;
    return c;
}
int sum(int a,int b,int c)
{
    cout<<a+b+c;
    return a+b+c;
}
int main()
{
    sum(232,3334);
    sum(1.5,2.5);
    sum(232,343,34324);
    return 0;
}