#include<iostream>
using namespace std;
int main()
{
    int arr[5]={12,45,34,78,65,};
    int n=sizeof(arr)/sizeof(int);
    int st=0;
    int end=n-1;
    int temp;
    while(st<end)
    {
        temp=arr[st];
        arr[st]=arr[end];
        arr[end]=temp;
        st++;
        end--;


    }
    cout<<"{";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<",";
    }
    cout<<"}";
    return 0;
}