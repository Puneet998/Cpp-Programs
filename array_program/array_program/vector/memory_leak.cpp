#include<iostream>
using namespace std;
int* function()
{
    int *ptr=new int;
    *ptr=1200;
    cout<<*ptr;
    return ptr;

}
int main()
{
    int num=function();

}

