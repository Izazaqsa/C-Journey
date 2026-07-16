#include <iostream>
using namespace std;

int main (){
    int a =10 ;
    int* c = &a ;
    cout << " the address of a is "<< c << endl; 
    // or 
    cout << " the address of a is "<< &a <<  endl  ;
    cout << " the value of a is =  " << *c<< endl;

    //pointer to pointer 
    int** x =&c ;
    cout << "the address of c is "<< x << endl ;
    cout << "the  value of c is "<< **x ;
    return 0;
}