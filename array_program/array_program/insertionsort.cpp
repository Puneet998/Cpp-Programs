
// insertion sort
#include<iostream>
using namespace std;
int main()
{
    int arr[5]={5,4,1,3,2};        //5,4,1,2,3
    int i,j,temp;                  //i=1,arr[1]=4
    for(i=1;i<5;i++)                //current=4 //
    {                                  //j=0,arr[0]=5,5>4,
                                       //4,5,1,3,2
        int current=arr[i];            //i=2.arr[2]=1,=current
        for (int j=i-1;j>=0;j--)      //j=1,
        {
            if(arr[j]>current)
            {
            swap(arr[j+1],arr[j]);
            }
            
        }
    }
    for(i=0;i<5;i++)
    {
      cout<<arr[i]<<" ";
    }
    return 0;
}