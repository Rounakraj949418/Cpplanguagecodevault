#include <iostream>
using namespace std;
int main(){
   float r;
   cout<<"Enter the radius of sphere: ";
   cin>>r;
   float volume = (4.0/3.0)*3.14*r*r*r ;
   cout<<"The volume of sphere is"<<volume;
   return 0;
}