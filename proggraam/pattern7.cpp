/*
1
2       3
4       5       6
7       8       9       10
11      12      13      14      15
*/
#include<iostream>
using namespace std;
int main()
{
    int i,j;
    int n;
    cin>>n;
    int a=1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            
            cout<<a++<<"\t";
        }
        cout<<"\n";
    }
    return 0;
}