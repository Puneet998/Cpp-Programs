#include<iostream>
using namespace std;

int main() {
    string expr;
    cout << "Enter an arithmetic expression: ";//9+5-3
    cin >> expr;//9+5-3

    int n = expr.length();//n=5
    cout<<n;
    if (n == 0 || (expr[0] < '0' || expr[0] > '9'))//value of n is eqal to 0 or 
     {
        cout << "Invalid arithmetic expression!" << endl;
        return 0;
    }


    bool lastWasOperator = false;
    for (int i = 0; i < n; i++) {
        char ch = expr[i];

        if (ch >= '0' && ch <= '9') {
            lastWasOperator = false;
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            if (lastWasOperator || (i == n - 1)) {
                cout<<lastWasOperator;
                cout << "Invalid arithmetic expression!" << endl;
                return 0;
            }
            lastWasOperator = true;
        } else {
            cout << "Invalid arithmetic expression!3445" << endl;
            return 0;
        }
    }

    cout << "Valid arithmetic expression!" << endl;
    return 0;
}