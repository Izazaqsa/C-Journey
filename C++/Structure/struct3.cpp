#include <iostream>
using namespace std ;

struct myclub{
    string name;
    int date;
};

int main (){
    myclub first;
    first.name = "FCB";
    first.date = 1889;

    myclub seconde ;
    seconde.name = "man city";
    seconde.date = 1900;

    cout << first.name<< " "<< first.date<< endl;
    cout << seconde.name << " "<< seconde.date<< endl;
    return 0;
}