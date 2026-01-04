#include<iostream>
using namespace std;
void selectionsort(int *arr,int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minIdx=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[minIdx])
            {
                minIdx=j;
            }
        }
        swap(arr[i],arr[minIdx]);
    }
    cout<<"{";
     for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<",";
    }
    cout<<"}";
}
int main()
{
    int arr[5]={5,4,1,2,3};
    int n=sizeof(arr)/sizeof(int);
    selectionsort(arr,n);
    return 0;
}