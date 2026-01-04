#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    string str="I love c++ and java but i like c++ because c++ is very responsive language";
    string str2="hello";
    //  cout<<str.length();
    //   cout<<str[2]<<endl;
    //   cout<<str.at(2)<<endl;
    //   cout<<str.substr(0,15)<<endl;
    //   cout<<str.find("prajapati",100);
      cout<<str.find("c++")<<endl;
        cout<<str.find("c++",15)<<endl;
    cout<<str.find("c++",40);
    string str3=str2.append(" world");
    cout<<str3;

    return 0;
}