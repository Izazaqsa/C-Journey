#include <iostream>
using namespace std ;

class exmp1 {
    public :
    void print ()
    {
        cout << "this is the first ftn"<< endl;
    }

    void print (int num )
    {
        cout << "this is the second function "<< endl; 
    }
};

int main (){
    exmp1 iz ;
    iz.print ();
    iz.print (10);
    return 0 ;
}