#include<iostream>
using namespace std;

int power_of_two(int num)
{
    if(!((num) & (num-1)))
    {
        cout<<"it is power of two";
    }
    else{
        cout<<"it is not a power of two";
    }
    return 0;
}
int main()
{
    int num;
    cout<<"enter the number";
    cin>>num;
    power_of_two(num);
    return 0;
}
