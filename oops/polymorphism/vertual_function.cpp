
#include<iostream>
#include<string>
using namespace std;
class parent{
public:
    void showNum(){
        cout<<"parent class call";
    }
    virtual void num(){
        cout<<"parent hello\n";
    }

};
class child: public parent{
public:
    void showNum(){
        cout<<"child class call";
    }
    void num(){
        cout<<"child hello\n";
    }
};
int main(){
       child ch1;
       parent *ptr;//*ptr parent class ke object ko point karega

       ptr=&ch1;//run time binding
       ptr->num();

    
    return 0;

}