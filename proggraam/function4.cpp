#include<iostream>
using namespace std;
int sum(int a,int b);
int sub(int a,int b);
int main()
{
    int x;
    int y;
    cin>>x>>y;
    int add=sum(x,y);
    int min=sub(x,y);
    cout<<add<<endl<<min;
    return 0;

}
int sum(int a,int b)
{
    int c,d;
    c=a+b;
    return c;
}
int sub(int a,int b)
{
    int c,d;
    c=a-b;
    return c;
}