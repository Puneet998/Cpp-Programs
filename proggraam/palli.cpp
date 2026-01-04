#include<iostream>
using namespace std;
# define ll long long

int main()
{
    ll i,n;
    cin>>n;
     ll m,sum=0;
     while(n>0)
     {
        m=n%10;
        sum=sum*10+m;
        n/=10;
     }
     cout<<sum;
     return 0;
}