#include <iostream>
using namespace std ;

class A {
    private :
    int x ;
    public :
    A ()
    {
        cout << "enter the values "<< endl; 
        cin  >> x ;
    }
    void set ()
    {
        cout << "x = "<< x << endl;
    }
};

class B {
    protected :
    int y ;
};

class C : public A, public B {
    protected :
    int z ;
    void get ()
    {
        cin >> y >> z;
    }
};

class D : public C {
    public :
    void print ()
    {
        set ();
        get ();
        cout << "the values of x , y , z "<< endl;
        cout << "y = " << y << endl;
        cout << "z = " << z << endl;
    }
};

int main (){
    A obj ;
    D ob ;
    ob.print ();
    return 0 ;
}