#include<iostream>
using namespace std;
int main()
{
    int i=0;
    int j=1;
    int k;
    cout<<i;
    cout<<j;
    for( int n=0;n<=30;n++)
    {
    k=i+j;
    cout<<k<<endl;
    i=j;
    j=k;
    }
    return 0;


}

