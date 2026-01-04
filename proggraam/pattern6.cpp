/*
                *
              * *
            * * *
          * * * *
        * * * * *
      * * * * * *
    * * * * * * *
         
*/
#include<iostream>
using namespace std;
int main()
{
    int i,j;
    int n;
    for(i=1;i<=n;i++)
    cout<<"enter the value of n";
    cin>>n;
    {
         //for spaces
         for(j=1;j<=n-i;j++)
         {
            cout<<" ";
         }
         //for star
         for(j=1;j<=i;j++)
         {
            cout<<"*";
         }
         cout<<endl;
    }
    return 0;
}