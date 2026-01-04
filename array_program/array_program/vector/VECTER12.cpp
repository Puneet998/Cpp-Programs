//CAPACITY OF VECTOR
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> vect1={12,23,34,45};
    cout<<"size of vect1=>"<<vect1.size()<<endl;
    cout<<"capacity of vect1=>"<<vect1.capacity();
    vect1.push_back(60);
    cout<<endl<<"size of vect1=>"<<vect1.size()<<endl;
    cout<<"capacity of vect1=>"<<vect1.capacity();
       return 0;
}