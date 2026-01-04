#include<iostream>
using namespace std;
void search(int arr[][4],int n,int search)
{
    
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
              if(search==arr[i][j])
              {
                cout<<i<<","<<j;
              }
        }
    }
}
int main()
{
    int arr[4][4]={ 12,23,21,43,
                    34,54,23,54,
                    35,53,24,64,
                    35,64,26,87};
        cout<<arr[3][2];
    search(arr,4,26);
    return 0;
}