#include<iostream>
using namespace std;
void changen(int *ptr)
{
     *ptr=20;
    cout<<*ptr<<endl;
}
int main()
{
    int a=10;
    changen(&a);
    cout<<a;
    return 0;

}