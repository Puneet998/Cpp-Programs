#include<iostream>
using namespace std;
int factorial(int n)
{
    int fact=1;
    for(int i=n;i>=1;i--)
    {
        fact*=i;

    }
    return fact;
}
int bincoeff(int n,int r)
{
    int val1=factorial(n);
    int val2=factorial(r);
    int val3=factorial(n-r);
    int result=val1/(val2*val3);
    return result;
}
int main()
{
    int n,r;
    cin>>n>>r;
    int coeff= bincoeff(n,r);
        cout<<"coeff"<<coeff;
    
    return 0;
    
}