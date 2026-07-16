#include <iostream>
#include <string>
using namespace std ;

void fun ()
{
    static int x = 0 ;   // due to a static variable the zero will be 
    cout << "x : "<< x << endl;   // stored for a life time.
    x ++ ;
}

int main (){
    fun ();
    fun ();
    fun ();
    return 0; 
}