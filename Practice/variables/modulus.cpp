#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    int y;
    cout << "Enter another number: ";
    cin >> y;
    float modulus = x % y;
    //modulus operator gives remainder of division
    cout << "Modulus of x and y is: " << modulus;
    return 0;
    /* a%b = a if a<b
    a%a=0
    a % (-b) = a % b
    -a % b = -(a % b)
    */
   //*/% > +- priority
    
}