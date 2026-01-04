#include<iostream>
using namespace std;
/*global type varaiable*/
long num=10;
void sum(long a,long b)
{
    cout<<num<<endl;
    long s=a+b;
    cout<<s;
}
int main()
{

    sum(5,4);
  cout<<num;
    return 0;
}