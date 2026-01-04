/*
*       *       *       *       *
*       *       *       *
*       *       *
*       *
*

*/
#include<iostream>
using namespace std;
int main()
{
    int i,j;
    int n;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i+1;j++)
        {
             cout<<"*"<<"\t";
        }
        cout<<"\n";
    }
} 

