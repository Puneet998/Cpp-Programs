#include<iostream>
#include<cstring>
using namespace std;
int main()
{
char str1[100]="a";
char str2[100]="b";
char str3[100]="c";
char str4[100]="a";
cout<<strcmp(str2,str1);
cout<<strcmp(str1,str4);
cout<<strcmp(str2,str3);
return 0;

}