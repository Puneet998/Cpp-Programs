#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the length of the array";
    cin>>n;
    int marks[n];
    for(int i=0;i<n;i++)
    {
        cout<<"marks["<<i<<"]=";
        cin>>marks[i];

    }
    cout<<"marks[n]=";
    cout<<"{";
    for(int i=0;i<n;i++)
    {

        cout<<marks[i]<<" ";

    }
    cout<<"}";
    return 0;
}