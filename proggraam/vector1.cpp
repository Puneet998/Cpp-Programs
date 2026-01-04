#include<iostream>
using namespace std;
int main()
{
    // int size;
    // cout<<"enter the size of the array";
    // cin>>size;
    // int *arr=new int[size];
    // int x=1;
    // for(int i=0;i<size;i++)
    // {
    //     arr[i]=x;
    //     cout<<arr[i]<<" ";
    //     x++;
    // }
    // cout<<endl;
    // return 0;
    int size;
    cin>>size;
    int *arr=new int[size];
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    cout<<arr;
    return 0;
}