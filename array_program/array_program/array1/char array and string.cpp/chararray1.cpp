#include<iostream>
using namespace std;
int main()
{
    char arr[6]={'a','b','c','d','e','\0'};
    cout<<sizeof(arr);
    for(int i=0;i<6;i++)
    {
        cout<<arr[i]<<endl;
    }
    return 0;
}