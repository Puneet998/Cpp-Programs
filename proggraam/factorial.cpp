#include<iostream>
using namespace std;
int main()
{
    int n;
    int m=1;
    cin>>n;
    for(int i=n;i>0;i--)
    {
        m=m*i;
    }
    cout<<m;
    return 0;
}
