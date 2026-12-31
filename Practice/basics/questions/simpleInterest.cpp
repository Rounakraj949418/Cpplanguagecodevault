#include <iostream>
using namespace std;
int main(){
    float P,R,T;
    cout<<"Enter principal: ";
    cin>>P;
    cout<<"Enter rate: ";
    cin>>R;
    cout<<"Enter time: ";
    cin>>T;
    float SI = (P*R*T)/100;
    cout<<"The simple interest is: "<<SI;
    return 0;
}