#include<iostream>
#include<cstring>
using namespace std;
bool pallindrom(char *arr,int n)
{
    int start=0;
    int end=n-1;
    while(start<end)
    {
        if(arr[start]!=arr[end])
        {
            cout<<"is not valid pallindrom";

            return false;
        }
        start++;
        end--;
    }
    cout<<"valid pallindrom";
    return true;
}
int main()
{
    char arr[]="rrrrrrrrrrrr";
    int n=strlen(arr);
    pallindrom(arr,n);
    return 0;

}