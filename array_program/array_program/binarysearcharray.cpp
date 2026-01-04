#include<iostream>
using namespace std;
int main()
{
    int arr[5]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    int start=0;
    int end=n-1;
    int mid=(start+end)/2;
    int key;
    cout<<"enter thre value you want to find it number";
    cin>>key;
    while(start<=n)
    {
    if(arr[mid]==key)
    {
        cout<<mid;
        break;
    }
    else if(arr[mid]<key)
    {
        start=mid+1;;
    }
    else
    {
       end=mid-1;
    }
    }
    cout<<-1;

  return 0;
}