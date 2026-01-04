
// dynamic memory allocation//
#include <iostream>
using namespace std;
void funcint(){
    int *ptr= new int;
    *ptr=5;
    cout<<*ptr;
    delete ptr;
}
void funcarr()
{
    int size;
    cout << "enter the size of the array";
    cin>> size; //run time par array ka size compiler ko batana
    int *arr = new int[size];//new keyword se new memory create karte hai ya allocation karte hai
    // c++ main new keyword ka use dynamic array create karne ke liye hoti haiism7ain ham array ka 
    // 2wsize runtime par create karte hai 
    int x = 1;
    for (int i = 0; i < size; i++)
    {
        arr[i] = x;
        cout<<arr[i]<<"\t";
        x++;
    }

    delete[] arr;
}
int main()
{
    funcint();
    return 0;
}
