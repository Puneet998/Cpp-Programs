#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    int i;
    for(i=0;i<10;i++)
    {
        cout<<"arr["<<i<<"]=";
        cin>>arr[i];
    }
    cout<<"what's number is find you==";
    int number;
    cin>>number;
    for(i=0;i<10;i++)
    {
        if(arr[i]==number)
        {
            cout<<"the number is find at index number is \t"<<i<<endl;
            break;
        }
        cout<<-1;
        break;
    }

    return 0;
}