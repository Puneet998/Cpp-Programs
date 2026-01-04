#include<iostream>
using namespace std;
int main()
{
    int i,j;
    int arr[12]={12,34,56,34,87,45,98,23,65,87,34,13};
    int target=46;
    for(j=0;j<12;j++)
    {
        for(i=0;i<12;i++)
        {
             if((arr[j]+arr[i])==target)
             {
                cout<<"{"<<arr[j]<<"+"<<arr[i]<<"}";
                break;
             }
        }
        
    }
    return 0;
}