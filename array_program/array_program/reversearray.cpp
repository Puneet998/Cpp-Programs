#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        cout<<"arr["<<i<<"]=";
        cin>>arr[i];
    }
    cout<<"arr[10]=";
    cout<<"{";
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<",";
    }
    cout<<"}"<<endl;
    cout<<"reverse of the array"<<endl;
    cout<<"arr[10]=";
    cout<<"{";
    for(int i=9;i>=0;i--)
    {
        cout<<arr[i]<<",";
    }
    cout<<"}";
    return 0;
}