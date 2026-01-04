#include<iostream>
using namespace std;
int main()
{
    int i,n,h=0;
    int range;
    cout<<"enter the range of Number --->";
    cin>>range;
    int z=0;

    for(n=1;n<=range;n++)
    {
        int Number=n;
        bool t=true;
        for(i=2;i<=Number-1;i++)
        {
            if(Number%i==0)
            {
                t=false;
                break;
            }
        }
        if(t==true)
        {
            z+=1;
            cout<<Number<<" is prime Number"<<endl;

        }
        else
        {
            h+=1;
        }
    }
    cout<<"count of prime Number="<<z<<endl;
        cout<<"count of non prime Number="<<h<<endl;

    return 0;
}