#include <iostream>
using namespace std ;

class Simple {
    public :
    int a,b ;

    Simple (int c , int d)
    {
        cout << "parent class constructor called "<< endl;
        cout << "initialization happening "<<endl;
        a = c ;
        b = d ;
    }

    void Add ()
    {
        int sum ;
        sum = a+b ;
        cout << "sum  = "<< sum << endl ;
    }

    void Sub ()
    {
        int diff ;
        diff = a-b ;
        cout  << "Difference = "<< diff << endl;
    }

    void  Multiply ()
    {
        int product ;
        product = a * b;
        cout << "Product = "<<product << endl;
    }

    void Div ()
    {
        int div ;
        div = a/b ;
        if (b==0)
        {
            cout << "invalid answere ";
        }
        else 
        {
            cout << "Division = "<< div << endl ;
        }
    }
};
 
class Complex : public Simple {
    public :
    Complex (int x , int y ) : Simple (x , y )
    {
        cout << "complex class contructor called "<< endl; 
    }

    void Add ()
    {
        if (a && b > 0 )
        {
            Simple :: Add ();  //   the ( class name :: ) used for the calling the 
        }            // from the parent class when it is overridden .
        else 
        {
            cout << "error "<< endl;
        }
    }
    
    void Sub ()
    {
        if (a && b > 0 )
        {
            Simple :: Sub ();
        }
        else
        {
            cout << "error "<< endl;
        }
    }

    void Multiply ()
    {
        if (a && b > 0 )
        {
            Simple :: Multiply ();
        }
        else 
        {
            cout << "error"<< endl;
        }
    }

    void Div ()
    {
        if (a && b > 0 )
        {
            Simple :: Div ();
        }
        else 
        {
            cout << "error "<< endl;
        }
    }
};

int main () {
    int X ,Y ;
    cout << "enter the values of x and y "<< endl;
    cin >> X >> Y ;

    Complex ob (X ,Y);
    ob.Add();
    ob.Sub ();
    ob.Multiply ();
    ob.Div ();

    return 0 ;
}