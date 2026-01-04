#include<iostream>
using namespace std;
int main()
{
    int a=33;
    int &b=a;
    b=233;
    cout<<a<<","<<b;
    return 0;
}