#include<iostream>
using namespace std;
void arrprint(int arr[],int n)
{
    cout<<sizeof(arr);
    cout<<"{";
    for(int i=0;i<n;i++)
    {
        
        cout<<arr[i]<<",";
    }
    cout<<"}";


}
int main()
{
    int arr[]={65,6,3,7,4,6};
    int n=sizeof(arr)/sizeof(int);
    arrprint(arr,n);
    return 0;

}