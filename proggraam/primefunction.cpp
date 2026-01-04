#include<iostream>
using namespace std;
int prime(int a)
{
    int i;
    bool t=true;
    for(i=2;i<=a-1;i++)
    {
        if(a%i==0)
        {
            t=false;
            break;
        }
    }
    if(t==true)
    {
        return t;
    }
    else{
        return t;
    }
}
int main()
{
    int x;
    cin>>x;
     int as = prime(x);
     if(as==true)
     {
        cout<<"prime";
     }
     else
     {
        cout<<"not prime";
     }
    return 0;

}