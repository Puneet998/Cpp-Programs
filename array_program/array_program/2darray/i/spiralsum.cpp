/*
print of spiral element of 2d matrixes 
such as we hava 4 5 6 7
                4 5 6 7
                4 5 6 7
                4 5 6 7
print=4 5 6 7 7 7 7 6 5 4 4 4 5 6 6 5
so these element is called spiral element of the 2d array
*/
#include<iostream>
using namespace std;
void spiral(int arr[][4],int n,int m)
{
    int srow=0,scol=0;
    int erow=n-1,ecol=m-1;
    while(srow<=erow && scol<=ecol)
    {
        for(int j=scol;j<=ecol;j++)
        {
            cout<<arr[srow][j]<<" ";
            //top
        }
        for(int i=srow+1;i<=erow;i++)
        {
            cout<<arr[i][ecol]<<" ";
            //right
        }
        for(int j=ecol-1;j>=scol;j--)
        {
            if(erow==srow)
            {
                break;
            }
            cout<<arr[erow][j]<<" ";
            //bottom
        }
        for(int i=erow-1;i>=srow+1;i--)
        {
            if(ecol==scol)
            {
                break;
            }
            cout<<arr[i][scol]<<" ";
        }
        srow++;scol++;
        erow--;ecol--;
    }
    cout<<endl;

}
int main()
{
    int arr[4][4]={{1,2,3,4},
                   {4,6,7,8},
                   {9,10,11,12},
                   {13,14,15,16}};
    spiral(arr,4,4);

    int arrr[3][4]={ 9,2,4,6,
                     3,5,3,6,
                     5,3,6,4};
    spiral(arrr,3,4);
    return 0;
}