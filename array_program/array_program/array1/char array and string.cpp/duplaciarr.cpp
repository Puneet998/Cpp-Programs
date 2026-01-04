#include<iostream>
using namespace std;
int main()
{
    int arr[10]={1,1,2,2,3,3,4,4,5,6};
    int arr2[10]={ };
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            if(arr[i]!=arr[j+1])
            {
                for(int n=0;n<10;n++)
                {
                    if(arr[i]!=arr2[n])
                    {
                        arr2[i]=arr[i];
                    }
                }
            }
        }
    }
    cout<<arr2;
    return 0;

}