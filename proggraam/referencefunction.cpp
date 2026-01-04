#include<iostream>
using namespace std;
void range(int &b)
{
    b=233;
    cout<<b;
}
int main()
{
    int a=33;
    range(a);
    cout<<a;
    return 0;
}