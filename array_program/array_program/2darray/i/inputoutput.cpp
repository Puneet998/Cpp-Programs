/*in this program we take the input from user for the matrix of n*m
  and also print the output of this program*/

#include<iostream>
using namespace std;
int main()
{
    int n=3,m=3;
    
    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<"enter the value of arr["<<i<<"]["<<j<<"]=";
            cin>>arr[i][j];
            cout<<endl;
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<sizeof(arr)/sizeof(int);
    return 0;
}