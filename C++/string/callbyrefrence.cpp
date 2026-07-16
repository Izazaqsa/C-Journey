#include <iostream>
using  namespace std ;

void swap (int& n1, int& n2)
{
    int temp ;
    temp = n1; 
    n1 = n2 ; 
    n2 = temp ;
}

int main (){
    int a = 3;
    int b = 5;

    cout << "the value of  a is  "<< a << endl;
    cout << "the value of b is "<< b << endl;
    cout << endl;

    swap (a,b);

    cout << "the value of a  is "<< a << endl;
    cout << "the value of b is "<< b << endl;
    return 0 ;
}