#include<iostream>
using namespace std;
int main()
{
    int n;
    do{
        cin>>n;
        if(n%10==0)
        {
            continue;
        }
        cout<<n<<endl;
    }while(true);
    return 0;
}