#include<iostream>
using namespace std;
int nprime(int n)
{
    int i;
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
       return t;
    }
}
int main()
{
    int n,range;
    cin>>range;
    int y=0;
    for(n=1;n<=range;n++)
    {
        int z=nprime(n);
        if(z==true)
        {
            y+=1;
            cout<<n<<"is prime number"<<"\n";
        }

    }
    cout<<"count="<<y;
    return 0;


}