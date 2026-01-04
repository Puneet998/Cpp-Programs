#include <iostream>
using namespace std;
void descending(int n)
{
    if (n == 0)
    {
        return;
    }
    cout << n << " ";
    descending(n - 1);
}
int main()
{
    int n;
    cout << "enter the number=";
    cin >> n;
    descending(n);
    return 0;
}
