#include  <iostream>
using namespace std ;

class demo {
    public : demo ()
    {
        cout << "\n\nFind the first 10 natural numbers \n";
        cout << "--------------------------------------\n";
        cout << "The Natural numbers are \n ";
        for ( int i = 0 ; i <= 10 ; i ++ )
        {
            cout << i << " ";
        }
        cout << endl; 
    }

    public : void function ()
    {
        int i , sum = 0 ;
        cout << "\n\nFind the first Natural numbers \n ";
        cout << "----------------------------------\n";
        cout << "The Natural numbers are \n";
        for (i = 0 ; i <=10 ; i ++)
        {
            cout << i <<" " ;
            sum  = sum + i ; 
        }
        cout << "\nthe sum of the 10 natural numbers "<< sum << endl; 
    }
};

int main () {
    demo ob ;
    cout << "\nthe output of the question 1 are : "<< endl; 
    ob.function ();
    return 0 ;
}