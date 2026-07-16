#include <iostream>
using namespace std ;

class A {
    public :
    void out ()
    {
        cout << "this is class A "<< endl;
    }
};

class B : virtual public A {
    public :
    void out2()
    {
        cout << "this is class B "<< endl;
    }
};

class C : virtual public A {
    public : 
    void out3 ()
    {
        cout << "this is class C "<< endl;
    }
};

class D : public  B , public C {
    public :
    void out4 ()
    {
        cout << "this is class D  "<< endl;
    }
};

int main (){
    D ob ;
    ob.out4();
    ob.out ();
}