#include<iostream>
using namespace std;
#define ll long long
int factorial(ll a);
int main()
{
    ll number;
    cout<<"enter the value of number";
    cin>>number;
    long  x=factorial(number);
    return 0;
}

int factorial(ll a)
{
    ll m,n,i;
    for(m=1;m<=a;m++)
    {
        cout<<"factorial of ="<<m<<endl;
        i=1;
         for(n=m;n>=1;n--)
         {
             cout<<n;
             if(n>1)
             {
                 cout<<"*";
             }
             i=i*n;
     
         }
         cout<<"=";
         cout<<i;
         cout<<endl;
    }
    
    return i;


}
// int main()
// {
//     long number;
//     cout<<"enter the value of number";
//     cin>>number;
//     long  x=factorial(number);
//     return 0;
// }
/*it is right*/