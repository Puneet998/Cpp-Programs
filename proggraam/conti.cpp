#include<iostream>
using namespace std;
int main()
{
    int n;
    for(n=1;n<=100;n++)
    {
        if(n%5==0)
        {
            continue;
        }
        cout<<n<<endl;
    }
    return 0;
}