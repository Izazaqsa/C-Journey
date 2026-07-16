#include <iostream>
using namespace std ;

class task {
    public :
    int a , b ;

    void set_values ()
    {
        a = 10 ; 
        b = 20 ;
    }

    void print_values ()
    {
        cout << " a = "<< a << endl; 
        cout << " b = "<< b << endl;
    }

    void operator -- ()
    {
        cout << "a * b = " << a*b;
    }
};

int main (){
    task ob ;
    ob.set_values ();
    ob.print_values ();
    -- ob ;
    return 0 ; 
}