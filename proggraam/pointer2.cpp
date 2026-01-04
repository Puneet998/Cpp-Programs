#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *ptr=&a;
    float pi=3.14;
    float *ptr2=&pi;
    int **pptr2=&ptr;
    cout<<*ptr;
    return 0;

}