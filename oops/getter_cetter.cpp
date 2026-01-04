#include<iostream>
#include<string>
using namespace std;
class Student{
public:
    string name;
    float cgpa;

    void getPercentage(){
        cout<<(cgpa*10)<<endl;
    }

    //Setter
    void setName(string n){
        name=n;
    }
    void setCGPA(float cg){
        cgpa=cg; 
    }

    // Getter

    string getName(){
        return name;
    }
    float getCGPA(){
        return cgpa; 
    };
};
int main(){
  Student s1;
  s1.setName("shradha");
  s1.setCGPA(8.9);
  cout<<s1.getName()<<endl;
  cout<<s1.getCGPA()<<endl;
  s1.getPercentage();
  return 0;
}