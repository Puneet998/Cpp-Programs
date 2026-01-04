#include<iostream>
using namespace std;
void subarr(int *arr,int n)
{
    for(int start=0;start<n;start++)
    {
        for(int end=start;end<n;end++)
        {
            // cout<<"{"<<start<<","<<end<<"}";
            for(int i=start;i<=end;i++)
            {

                cout<<arr[i];
        }
        cout<<",";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    cout<<"print the all subarray of the array"<<endl;
    int n=sizeof(arr)/sizeof(int);
    subarr(arr,n);
    return 0;
}