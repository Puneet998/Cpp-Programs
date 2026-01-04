#include<iostream>
#include<string>
using namespace std;
void duplaci(string name,auto i,auto n,string &newStr)
{
    if(i==n)
    {
        return ;             
    }
    if(newStr.find(name[i])==string::npos)
    {
        newStr+=name[i];
        cout<<name[i]; 

    }
    duplaci(name,i+1,n,newStr);
}
int main()
{
    string name="puneet";
    auto n=name.length();
    string newStr=" ";
    duplaci(name,0,n,newStr);
    return 0;                                                           
}