#include<iostream>
#include<limits>
using namespace std;
void subarraysum(int *arr,int n);
int main()
{
    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    subarraysum(arr,n);
    return 0;
}
void subarraysum(int *arr,int n)
{
    int maxSum=INT16_MAX ;
    for(int start=0;start<n;start++)
    {
        // int correctsum=0;
        for( int end=start;end<n;end++)
        { int correctsum=0;

            for(int i=start;i<=end;i++)
            {
                correctsum+=arr[i];
            }
            maxSum=max(maxSum,correctsum);
        }
        cout<<endl;
    }
    cout<<"the maximum number is"<<endl;
    cout<<maxSum;
}