
#include<iostream>
#include<string>
using namespace std;
class parent{
public:
    void showNum(){
        cout<<"parent class call";
    }

};
class child: public parent{
public:
    void showNum(){
        cout<<"child class call";
    }

};
int main(){
    child c1;
    c1.showNum();
    return 0;

}
