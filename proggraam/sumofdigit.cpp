#include<iostream>
using namespace std;
int digit(int a)
{
    int sum=0;
    for(int i=a;i>0;i=i/10)
    {
        int b=i%10;
        sum=sum+b;
    }
    return sum;
}
int main(){
    int n;
    cin>>n;
    int x=digit(n);
    cout<<x;
    return 0;
}
