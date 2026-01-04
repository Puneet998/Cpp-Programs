#include <iostream>
#include <string>
using namespace std;
class Print
{
public:
    void show(int n)
    {
        cout << "the value is\t" << n << endl;
    }
    void show(string n)
    {
        cout << "the value is\t" << n << endl;
    }
};
int main(){
    Print p1;
    p1.show("puneet prajapati");
    p1.show(123456);

    return 0;
}
