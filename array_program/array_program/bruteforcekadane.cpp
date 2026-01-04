
// claculate a maximum subarray sum using kadane algorithum
#include<iostream>
using namespace std;
void kadan(int *arr,int n)
{ 
int currsum=0;
int maxsum=INT32_MIN;
    for(int i=0;i<n;i++)
    {
        currsum+=arr[i];
        maxsum=max(maxsum,currsum);
        if(currsum<0)
        {
            currsum=0;
        }
    }
    cout<<"maxsumarray"<<maxsum;
}
int main()
{
    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    cout<<"puneet";
    kadan(arr,n);
    return 0;

}
