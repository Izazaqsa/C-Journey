#include <iostream>
#include <string.h>
#include <iomanip>
using namespace std;
int main (){
    string A = "My first name is";
    string B = "And my last name is";
    string c= "my first name";
    string d = "my last name";
    cin>> c,
    cout<< A << setw(10)<< c<< endl; // setw()tis a manipultor used for sapcing between the letters.
    cin>>d;
    cout << B << setw(10) << d;
    return 0;
}


