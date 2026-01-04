//pop()-->O(1)
// push()-->O(1)
//top()-->O(1)
// This code implements a simple stack using the C++ STL stack container.
// It includes basic operations such as push, pop, and top, along with a demonstration of these operations.
// This code is written in C++14 and uses the STL stack container.
//stack is a LIFO data structure, meaning the last element added is the first one to be removed.

#include<iostream>
#include<vector>
// #include<stack>
using namespace std;

#define MAX 1000 // Define a maximum


class Stack{
    vector<int> v;
    public:
    void push(int x) {
        v.push_back(x);
    }
    void pop() {
        if (!v.empty()) {
            v.pop_back();
        } else {
            cout << "Stack is empty, cannot pop." << endl;
        }
    }
    int top() {
        if (!v.empty()) {
            return v.back();
        } else {
            cout << "Stack is empty, no top element." << endl;
            return -1; // or throw an exception
        }
    }
    bool isEmpty() {
        return v.empty();
    }
   
};
int main() {

    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.pop();// Remove the top element (30)
    while(!s.isEmpty()) {
        cout << "Top element: " << s.top() << endl; // Should print 30
        s.pop();
    }
    cout << "Stack is empty: " << (s.isEmpty() ? "Yes" : "No") << endl; // Should print Yes
    
    
    return 0;
}
