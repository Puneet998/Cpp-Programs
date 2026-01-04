#include<iostream>
using namespace std;
void bintodec(int binary);
int main()
{
    int x;
    cout<<"input a binary number==";
    cin>>x;
    bintodec(x);
    return 0;
}
void bintodec(int binary)
{
    int n=binary;
    int power=1;
    int sum=0;
    while(n>0)
    {
        int lastvalue=n%10;
        sum=sum+(lastvalue*power);
        power=power*2;
        n=n/10;

    }
    cout<<"sum="<<sum<<endl;
}