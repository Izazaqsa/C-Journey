#include <iostream>
using namespace std ;

int main (){
    string food = "kabab";
    string *ptr = &food ;

    cout << "my favorite food is : "<< *ptr ;
    cout << endl;
    cout << "the address is : "<< ptr ;
    cout << endl;
    // or 
    //cout << &food << endl;
    //cout << food << endl;
    return 0;
}