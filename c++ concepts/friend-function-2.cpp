#include <iostream>
using namespace std ;
class B ; // it is neccessary to avoid the error  in . 
class A {
    int a ;
    public :
    void input ()
    {
        cout << "enter number : "<< endl;
        cin >> a ;
    }
    friend void max (A , B );
};

class B {
    int b ;
    public : 
    void get ()
    {
        cout << "enter number  : "<< endl;
        cin >>b ;
    }
    friend void max (A ,B);
};

void max (A aa , B bb)
{
    if (aa.a > bb.b)
    {
        cout << "max = "<< aa.a << endl;
    }
    else 
    {
        cout << "max = " << bb.b;
    }
}

int main (){
    A aa ;
    B bb ;
    aa.input ();
    bb.get ();
    max (aa , bb);
    return 0 ;

}