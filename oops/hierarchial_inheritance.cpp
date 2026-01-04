#include<iostream>
#include<string>
using namespace std;
class Teacher{
    public:
    void teach(){
        cout<<"teacher padah bhi sakta hai\n";
    }
    void salary(){
        cout<<"teacher rupay bhi kamata hai\n";
    }
};
class Student:public Teacher{
    public:
    void rollNUmber(){
        cout<<"student ka eak accha name bhi hota hai\n";
    }
    void marks(){
        cout<<"student agar aacha padhega to aache number bhi milega\n";
    }
};
class TA:public Teacher{
    public:
    void research(){
        cout<<"TA eak research paper bhi taiyaar karta hai\n";
    }
    void professor(){
        cout<<"TA eak professor bhi hota hai\n";
    }
    
};

int main(){
TA t1;
Student t2;
t1.professor();
t2.rollNUmber();

}