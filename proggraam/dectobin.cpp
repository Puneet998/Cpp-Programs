#include<iostream>
using namespace std;
void dectobin(long double n);
int main()
{
    long double x;
    cout<<"enter the value in the form of decimal";
    cin>>x;
    dectobin(x);
    return 0;
}
void dectobin(long long n)
{
    long long rem,sum=0;
    long long power=1;
    while(n>0)
    {
        rem=n%2;
        
           sum+=rem*power;
            
        n=n/2;
        power*=10;
    }
cout<<sum;

}