
//it is a practise quetion
#include <iostream>
#include <string>
using namespace std;
class User
{
private:
    int id;
    string password;

public:
    string username;

    User(int id)
    {
        this->id =id;//left is object and right is real parameter
        cout<<endl<<"id="<<id<<endl;
    }

    //getter

    string getPassword(){
        return password;
    }

    //setter
    void setPassword(string password){
        this->password=password;
    }
};

int main(){
    User u1(100);
    u1.username="vijendra";
    u1.setPassword("vijendra123");
    cout<<"username="<<u1.username<<endl;
    cout<<"userPassword="<<u1.getPassword()<<endl;

   return 0;
}