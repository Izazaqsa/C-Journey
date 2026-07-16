#include <iostream>
#include<string>
using namespace std ;

// :- example of compile time polymorphism .

class print {
    public :

    void show (int x )
    {
        cout << "int : "<< x << endl ;
    } 

    void show (char x )
    {
        cout << "char : "<< x << endl; 
    }
};

int main (){
    print p1 ;
    //p1.show (10);   :: this  will called the int type function .
    p1.show ('A');  // :: this will called the char type function .
    return 0 ;
}