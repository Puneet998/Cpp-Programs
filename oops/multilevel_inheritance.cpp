#include<iostream>
#include<string>
using namespace std;
class Animal{
   public:
   void eat(){
    cout<<"animal can take food"<<endl;
   }
   void breadth(){
    cout<<"animal can take food"<<endl;  
 }
};
class fish : public Animal{
    public:
    
    void swim(){
        cout<<"the fish can swim in the revier"<<endl;
    }
};
class dog : public fish{
    public:
    
    void bark(){
        cout<<"the dog is bark in the day and cry in night"<<endl;
    }
};

int main(){
    // fish f1;
    dog d1;
    d1.swim();
    d1.eat();
    d1.breadth();
    d1.bark();

    return 0;

}