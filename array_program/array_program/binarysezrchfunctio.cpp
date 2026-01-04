#include<iostream>
using namespace std;
int binary(int *arrr,int n,int key)
{
    int start=0;
    int end=n-1;
     while(start<=n)
     {
        int mid=(start+end)/2;
        if(arrr[mid]==key)
        {
            return mid;
        }
        else if(arrr[mid]>key)
        {
            end=mid-1;
        }
        else if(arrr[mid]<key)
        {
            start=mid+1;
        }
     }
     return -1;
}
int main()
{
    int arrr[10]={12,34,45,56,67,68,69,70,71,72};
    int n;
    n=sizeof(arrr)/sizeof(int);
    int key;
    cin>>key;
    int x=binary(arrr,n,key);
    cout<<x;
    return 0;
}