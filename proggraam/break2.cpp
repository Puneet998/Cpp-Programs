#include<iostream>
using namespace std;
int main()
{
    int n;
    do{
        cout<<"entered number=";
        cin>>n;
        if(n%10==0)
        {
            break;
        }
        cout<<"you entered a number"<<endl;
    }while(true);
    return 0;
}