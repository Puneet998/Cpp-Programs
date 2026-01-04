#include<iostream>
#include<string>
using namespace std;
int main()
{
    string name = "puneet";
    string &na = name;
    na = "prajapati";
    cout<<name<<endl<<na;
    name="vijay";
    cout<<endl<<na;
    return 0;
}