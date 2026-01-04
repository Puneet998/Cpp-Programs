#include<iostream>
using namespace std;
int main()
{
    float principal,rate,time;
    cin>>principal>>rate>>time;
    float simpleinterest=(principal*rate*time)/100;
    cout<<"simpleinterest"<<simpleinterest<<endl;
    return 0;
}