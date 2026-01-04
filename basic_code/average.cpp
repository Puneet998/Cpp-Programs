#include<iostream>
using namespace std;
int main(){
    int english,math,science;
    cout<<"enter the value of 5 subject"<<endl;
    cin>>english;
    cin>>math;
    cin>>science;
    int average=(english+math+science)/3;
    cout<<"average="<<average<<endl;
    return 0;
}