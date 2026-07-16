#include <iostream>
using namespace std ;

// this is diamond problem 

class A {
    public :
    int a , b  ;
    void  get ()
    {
        cout  << "enter values : "<< endl;
        cin >> a >> b ;
        cout << "a = "<<a  << " b = "<<  b << endl;
    }
};

class B: virtual public A {   //  solve with the help of virtual keyword 
    public :         //  write the virtual keyword with the class where the problem is
    void print ()   // due to virtual it is connected directly with  A .
    {
       cout  << "this is class b ";
    }
};
class C: virtual public A { 
    public : 
    void dis ()
    {
        cout <<"this is class c "<< endl;
    }
};
class D : public C , public B {
    public : 
    void display ()
    {
        cout << "this is D class "<< endl;
    }
};

int main (){
    D ob ;
    ob.get ();
    ob.display();
    return 0 ;
}