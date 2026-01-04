#include<iostream>
using namespace std;
int main()
{
    int  start=2000000000;
    int  end=2000000000;
    int   mid=start+(end-start)/2;

    cout<<(start+end)/2<<endl;//-147483648
    cout<<mid<<endl;//2000000000
    return 0;
}
