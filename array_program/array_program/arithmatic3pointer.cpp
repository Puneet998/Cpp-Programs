#include<iostream>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5};
    int *ptr1=a;
    cout<<*ptr1<<"\n";
    int *ptr2=ptr1+3;
    cout<<*ptr1<<"\n";
    cout<<*ptr2<<"\n";
    cout<<*ptr1<<"\n";
    cout<<ptr2-ptr1;
    return 0;
}