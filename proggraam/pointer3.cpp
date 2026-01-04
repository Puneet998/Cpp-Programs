#include<iostream>
using namespace std;
int main()
{
    int a=7;
    int *ptr=&a;
    int **pptr=&ptr;
    int ***ppptr=&pptr;
    cout<<a<<endl<<ptr<<endl<<pptr<<endl<<endl<<ppptr;
    return 0;
}