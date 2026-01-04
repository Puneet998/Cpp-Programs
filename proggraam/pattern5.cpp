/*
*****
*   *
*   *
*****
*/

#include<iostream>
using namespace std;
int main()
{
    int i,j;
    for(i=1;i<=4;i++)
    {
        cout<<"*";
        for(j=1;j<=4-1;j++)
        {
            if((i==1) ||  (i==4))
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<"*"<<endl;
    }
    return 0;
}