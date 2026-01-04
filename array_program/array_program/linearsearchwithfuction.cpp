#include<iostream>
using namespace std;
int linear(int arr[],int n,int key);
int main()
{
    int arr[10]={12,34,65,87,34,98,90,85,15,26};
    int n=sizeof(arr)/sizeof(int);
    int x=linear(arr,n,120);
    cout<<x;
    return 0;
}
int linear(int arr[],int n,int key)
{
    for(int i=0;i<10;i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }
    
    return -1;
}
// int main()
// {
//     int arr[10]={12,34,65,87,34,98,90,85,15,26};
//     int n=sizeof(arr)/sizeof(int);
//     int x=linear(arr,n,90);
//     cout<<x;
//     return 0;
// }