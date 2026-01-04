#include<iostream>
using namespace std;
int OddEven(int a,int b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int main()
{
    int x=OddEven(2323,3344);
    cout<<x;
    return 0;
}