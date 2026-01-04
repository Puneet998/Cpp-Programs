#include<iostream>
using namespace std;
void arrname(int ptr[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<*(ptr+i)<<"\n";

    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    arrname(arr,n);
    return 0;
}