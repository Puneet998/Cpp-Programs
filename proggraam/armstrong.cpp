#include<iostream>
using namespace std;
int main()
{
    int m,n;
    cin>>n;
    int i,temp;
    int sum=0;
    temp=n;
    for(i=n;n>0;n=n/10)
    {
        m=n%10;
        sum=sum+(m*m*m);

    }
    if(temp==sum)
    {
        cout<<"the number is armstrong";
    }
    else
    {
        cout<<"the value is not armstrong";
    }
    return 0;

}
    
