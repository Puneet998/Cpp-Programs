#include<iostream>
using namespace std;
int main()
{
    char arr[20]="puneetpraj";
    int position;
    for(int i=0;i<sizeof(arr);i++)
    {
        if(int(arr[i])>=97 && int(arr[i])<=122)
        {
        position=arr[i]-'a';
        arr[i]=position+'A';
        }
    }
    cout<<arr;
}