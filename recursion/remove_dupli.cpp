#include<iostream>
#include<string>

using namespace std;
int main()
{
   string name="puneeeeettttssnnbhbbnskjcieugfbuhnejcdncieift";
   string neww =" ";
   for(char i:name)
   {
       if(neww.find(i) == string::npos)
       {
        neww+=i;
       }
   }
   cout<<neww;
   return 0;
}