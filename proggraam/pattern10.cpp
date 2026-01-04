#include<iostream>
using namespace std;
int main()
{
    int i,j,n;
    cin>>n;
    bool t=true;
    for(i=1;i<=n;i++)
    {    
        t=true;
        for(j=1;j<=i;j++)
        {
             cout<<t;
             t=!t;
             
        }
        cout<<endl;
    }
    return 0;
}