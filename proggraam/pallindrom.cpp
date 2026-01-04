#include<iostream>
using namespace std;
int pallindrom(int a)
{
    int sum=0,n;
    for(n=a;n>0;n=n/10)
    {
       int b=n%10;
        sum=(sum*10)+b;
    }
    cout<<sum;
    return sum;
}
int main()
{
    int a;
    cin>>a;
    int temp=a;
    int x=pallindrom(a);
    if(temp==x)
    {
        cout<<"the value is pallindrom"<<temp;
    }
    else{
        cout<<"the value is not a pallindrom"<<temp;

}
return 0;
}