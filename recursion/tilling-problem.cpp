#include<iostream>
using namespace std;
int tilling(int n)
{
    if(n==1 || n==0)
    {
        return 1;
    }

    return tilling(n-1) + tilling(n-2);//(n-1) for vertical  (n-2) for horizental
}
int main()
{
    cout<<tilling(4);
    return 0;
}