#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<vector<int>> vect1 = {{1,2,3},{4,5}, {6}};
    vect1[2].push_back(10);


    for (int i = 0; i < vect1.size(); i++)
    {
        for (int j = 0; j < vect1[i].size(); j++)
        {
            cout << vect1[i][j] << ",";
        }

        cout<<endl;
    }

    vect1[2].push_back(10);
    cout<<endl;
    cout<<vect1[0].size()<<endl;
    cout<<vect1[1].size()<<endl;
    cout<<vect1[2].size()<<endl;




    return 0;
}