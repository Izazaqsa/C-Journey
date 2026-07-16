#include <iostream>
using namespace std ;

int main (){
    string str ; // in this type of string you can extened it as you want .
    cout << " enter a string : \n";
    getline (cin , str ); // take cin as a parameters and str as the location.
    cout << " you entered a string : "<< endl;
    cout << str ;
    return 0 ;
}