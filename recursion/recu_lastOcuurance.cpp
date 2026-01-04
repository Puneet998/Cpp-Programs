#include<iostream>
#include<vector>
using namespace std;
int firstOcue(vector<int> arr,int i,int target)
{
    if(i==0){
      return -1;
    }
   if(arr[i]== target)
   {
      return i;
   }

   return firstOcue(arr,i-1,target);
}
int main()
{
   vector<int> arr={1,2,3,3,3,4};
   cout<<firstOcue(arr,arr.size(),3);
   return 0;
}