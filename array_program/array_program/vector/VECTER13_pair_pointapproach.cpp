
//BY ME///////

// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int>  vector_pair_sum( vector<int> vect1,int target)
// {
//     int k=0;
//     int st=0;
//     int end=vect1.size()-1;

//     while(k==0)
//     {
//         int currSum=vect1[st]+vect1[end];
//         if(currSum==target)
//         {
//             cout<<st<<","<<end<<endl;
//             k=1;
//         }
//         else if(currSum>target)
//         {
//             end--;
//         }
//         else{
//             st++;
//         }
        
//     }
// }
// int main()
// {
//     vector<int> vect1={2,7,11,15};
//     int target=22;
//     vector_pair_sum(vect1,18);
//     vector_pair_sum(vect1,9);

//     vector_pair_sum(vect1,13);

//     vector_pair_sum(vect1,18);
//     vector_pair_sum(vect1,26);

//     vector_pair_sum(vect1,22);


// }


//  BY SHRADHA MAM //////
// ye eak ''''' TWO POINTER APPROACH''''' hai joki bfa se acchi hai 
#include<iostream>
#include<vector>
using namespace std;
vector<int>  vector_pair_sum( vector<int> &vect1,int target)
{
    int st=0;
    int end=vect1.size()-1;
    vector<int> ans;

    while(st<end)
    {
        int currSum=vect1[st]+vect1[end];
        if(currSum==target)
        {
            ans.push_back(st);
            ans.push_back(end);
            return ans;
        }
        else if(currSum>target)
        {
            end--;
        }
        else{
            st++;
        }
        
    }
    return ans;
}
int main()
{
    vector<int> vect1={2,7,11,15};
    int target=9;
    vector<int> ans=vector_pair_sum(vect1,9);
    cout<<ans[0]<<","<<ans[1];


}