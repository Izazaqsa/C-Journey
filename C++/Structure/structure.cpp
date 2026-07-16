#include <iostream>
using namespace std ;

int main (){
    struct{
        int my_age=19;
        string mystring="I am Aizaz aqsa ";
    } mystructure ;

    cout << mystructure.my_age<< endl;
    cout << mystructure.mystring << endl; 
    return 0;
}