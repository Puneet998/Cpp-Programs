#include<iostream>
using namespace std;
void bubble1(int arr[],int n)
{
     for(int i=0;i<n;i++)
     {
           cout<<arr[i];
     }
            
}
void bubble(int *arr,int n)
{
    for(int i=0;i<n-1;i++)
    {
        bool isswap=false;
        
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                
                swap(arr[j],arr[j+1]);
                isswap=true;
            }

        }
   
    }
    bubble1(arr,n);
    
   
}
int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int n=sizeof(arr)/sizeof(int);
     bubble(arr,n);
    
    return 0;

}
