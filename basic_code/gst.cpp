#include<iostream>
using namespace std;
int main(){
    double pen,copy,pencil;
    cout<<"pen=";
    cin>>pen;
    cout<<"copy=";
    cin>>copy;
    cout<<"pencil=";
    cin>>pencil;
     double Bill=(pen+pencil+copy);
    cout<<"total bill="<<Bill<<endl;
        double  gst=(18*Bill)/100;
            cout<<"also print 18% Gst of totalBill="<<gst<<endl;
            cout<<"TOTAL BILL=="<<Bill+gst<<endl;
        return 0;

}