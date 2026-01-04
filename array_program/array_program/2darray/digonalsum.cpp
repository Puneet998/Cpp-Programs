/*some of each diag*/

#include<iostream>
using namespace std;
int addmatrix(int arr[][4],int n)
{
    int sum=0;
    for(int i=0;i<4;i++)
    {    
        for(int j=0;j<4;j++)
        {
            if(i==j)
            {
                sum=sum+arr[i][j];
                cout<<arr[i][j]<<"+";
            }
            else if(j==n-1-i)
            {
                sum=sum+arr[i][j];
                cout<<arr[i][j]<<"+";
            }
        } 
    }
    return sum;
}
int main()
{
    int add;
    int arr[4][4]={ 12,23,21,43,
                    34,54,23,54,
                    35,53,24,64,
                    35,64,26,87};
   
    add=addmatrix(arr,4);
    cout<<" diagonal sum="<<add<<endl;
    return 0;
}