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
        eat();
        cout<<"the fish can swim in the revier"<<endl;
    }
};

int main(){
    fish f1;
    f1.swim();
    f1.eat();
    f1.breadth();

    return 0;

}