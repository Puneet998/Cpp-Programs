
/*print this pattern
1 1 1 1 
2 2 2 2
3 3 3 3
4 4 4 4
*/
#include<iostream>
using namespace std;
int main()
{
    int i=1;
    cout<<sizeof(char)<<endl;
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
    }
    return 0;
}