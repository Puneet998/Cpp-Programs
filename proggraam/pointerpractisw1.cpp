#include<iostream>
using namespace std;
int main()
{
    int x=5,y=3;
    int *ptr1=&x,*ptr2=&y;
    ptr2=ptr1;
    cout<<ptr1<<endl;
    cout<<ptr2<<endl;
    cout<<&x<<endl;
    return 0;
}