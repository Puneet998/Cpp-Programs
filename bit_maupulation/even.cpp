#include<iostream>
using namespace std;
int checkevenodd(int num)
{
    if(!(num & 1))
    {
        cout<<"even"<<endl;
        cout<<!0<<endl;
        cout<<!8;
    }
    else{
        cout<<"odd"<<endl;
    }
    return 0;
}
int main()
{
checkevenodd(8);
// checkevenodd(5);
return 0;
}