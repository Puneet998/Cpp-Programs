#include<iostream>
using namespace std;
int main()
{
   int i,n;
   cout<<"enter the number";
   cin>>n;
   bool t=true;
   for(i=2;i<=n-1;i++)
   {
      if(n%i==0)
      {
        t=false;
        break;
      }
    }
    if(t==true)
    {
      cout<<"the number is prime";
    }
    else
    {
      cout<<"the number is not a prime";
    }
    return 0;
}