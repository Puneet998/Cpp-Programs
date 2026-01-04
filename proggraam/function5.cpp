#include<iostream>
using namespace std;
int mul(int a,int b)
{
    int c;
    c=a*b;
    return c;
}
int main()
{
    int x;
    int y;
    cin>>x>>y;
    int product=mul(x,y);
    cout<<"product="<<product;
    return 10;
}