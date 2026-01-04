#include<iostream>
using namespace std;
void refernce(int arr[])
{
    *arr=1000;

}
int main()
{
    int arr[5]={4,5,2,5,6};
      refernce(arr);
      cout<<(arr[4]);
      return 0;
}