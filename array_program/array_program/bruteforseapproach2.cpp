#include<iostream>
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
    int maxsum=INT64_MAX ;
    for(int start=0;start<n;start++)
    {
        
        for(int end=start;end<n;end++)
         {
                int correctsum=0;
            for(int i=start;i<=end;i++)
            {
                   correctsum+=arr[i];
            }
            maxsum=max(maxsum,correctsum);
        }
        cout<<endl;

    }
    cout<<"the sub array sum ="<<maxsum;
}