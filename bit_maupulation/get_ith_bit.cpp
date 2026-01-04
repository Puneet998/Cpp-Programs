#include<iostream>
using namespace std;
int check_position(int num, int i)
{
    int ans=1<<i;
    if(!(num&ans))
    {
        return 0;
    }
    else{
        return 1;
    }
    return 0;
}
int main()
{
    cout<<check_position(6,2);
    return 0;
}