#include<iostream>
using namespace std;
char name(char str)
{
    if(str=='z')
    {
        return 'a';
    }
    else
    {
        return str=str+1;
    }
}
int main()
{
    char x=name('u');

    cout<<x;
    return 0;
}