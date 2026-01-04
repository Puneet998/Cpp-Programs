
// is program ki time complexity O(n^2) hai jo bahut  hi khrab hai
//ye solution brute forse approach se solve ho rahi hai 
#include<iostream>
#include<vector>
using namespace std;
int vector_pair_sum( vector<int> vect1,int target)
{
    int k=0;
    for(int i=0;i<vect1.size();i++)
    {
        for(int j=0;j<vect1.size();j++)
        {
            if((vect1[i]+vect1[j])==target)
            {
                cout<<"["<<i<<","<<j<<"]";
                k=1;
            }
        }
        if(k==1)
        {
            break;
        }
    }
    if(k==0)
    {
        cout<<"koin bhi value add kar lo nahi aane vala hai target value ke barabar";
    }


}
int main()
{
    vector<int> vect1={2,7,11,15};
    int target=9;
    vector_pair_sum(vect1,target);
}