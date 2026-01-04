#include <iostream>
#include <vector>
#define p "puneet prajapati"
using namespace std;
int main()
{
    cout << p << endl;

    //vecter3------------

    vector<int> vect3;
    vect3.push_back(12);
    vect3.push_back(23);
    vect3.push_back(25);
    vect3.push_back(26);
    vect3.push_back(27);
    vect3.push_back(24);
    vect3.push_back(28);
    vect3.push_back(22);
    for (int i = 0; i < vect3.size(); i++)
    {
        cout << vect3[i] << endl;
    }
    cout << endl;

    vector<int> vect2(20, -2);
    cout << "vect2 print hogi" << endl;
    for (int i : vect2)
    {
        cout << i << " ";
    }
    cout << endl;


    vector<int> vect1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout << "vect1 print hogi" << endl;
    for (int i : vect1)
    {
        cout << i << " ";
    }

    return 0;
}