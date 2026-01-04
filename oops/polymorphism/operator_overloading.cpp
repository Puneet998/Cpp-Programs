#include<iostream>
#include<string>
using namespace std;
class complex{
    int real;
    int img;
    public:
    complex(int r, int i){
        real=r;
        img=i;
    }
    void showNum(){
        cout<<real<<"+"<<img<<"i"<<endl;
    }
    void operator + (complex &c2){
        int resReal=this->real + c2.real;
        int resImg=this->img + c2.img;
        complex c3(resReal,resImg);
        c3.showNum();
    }
};
int main(){
    complex c1(1,4);
    complex c2(2,5);
    c1+c2;
    return 0;

}
