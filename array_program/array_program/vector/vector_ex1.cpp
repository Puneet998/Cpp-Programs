#include<iostream>
#include<vector>
#include<algorithm>
#include<ctime> 
#define p "puneet"
using namespace std;
int main(){
    cout<<p<<endl;
    vector<int> vec2;
    srand(time(0));
    for(int i=0;i<10;i++)
    {
        int num=rand()%100;
        vec2.push_back(num);
    }
    for(int i=0;i<10;i++)
    {
        cout<<vec2[i]<<" ";
    }
    cout<<endl;
    sort(vec2.begin(),vec2.end());
    cout<<"{";
    for(int i=0;i<10;i++)
    {
        cout<<vec2[i]<<" ";
    }
    cout<<"}";
    return 0;
}