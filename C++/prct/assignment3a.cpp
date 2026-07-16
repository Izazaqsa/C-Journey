#include <iostream>
using namespace std ;

class Complex {
    int a,b,c;
    public :
    Complex (){}

    void getvalues  ()
    {
        cout << "enter two numbers : "<< endl;
        cin >> a >> b;
    }

    void operator ++ ()
    {
        a = ++ a;
        b = ++ b;
    }

    void operator -- ()
    {
        a = -- a;
        b = -- b;
    }

    void display ()
    {
        cout << a << "+\t"<< b << "i"<< endl;
    }
};

void main ()
{
    Complex obj ;
    obj.getvalues ();
    //obj ++ ;
    cout << "increment complex numbers "<< endl;
    obj.display ();
    //obj -- ;
    cout << "Decrement complex numbers "<< endl;
    obj.display ();
    //getch ();
}