#include<iostream>
#include<string>
using namespace std;

class Car{
    string name;
    string color;

    public:
        Car(string name, string carcolor){//parameterized constructor is called
            this->name=name;//jo name hamne class ke andar declare kiya hai uska this keyword use kiya hai  
            this->color=carcolor;
            cout<<name<<" "<<color<<" car is created"<<endl;
            // cout<<"default constructor is called";
        }
        Car(){
            cout<<"default constructor is called";//non parameterized constructor is called
        }
        
      
        void start(){
            cout<<"car is startted";
        }
        void stop(){
            cout<<"car is stoped";
        }

        string getname(){
            return name;
        }
        string getcolor(){
            return color;
        }
};

int main(){
    Car c1("maruti 800","white");
    Car c2;//default constructor is called

    cout<<endl<<"name="<<c1.getname();
    cout<<endl<<"name="<<c1.getcolor();

    return 0;
}