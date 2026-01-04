#include<iostream>
using namespace std;
int main(){
    int i=1;
    int sum=0;
    while(i<=100)
    {
        cout<<i<<"+";
        sum+=i;
        i++;
    }
    cout<<"===="<<sum;
    return 0;
}
