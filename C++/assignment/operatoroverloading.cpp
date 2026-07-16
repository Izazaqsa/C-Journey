#include <iostream>
using namespace std ;

class exmp2 {
    private : 
    int a ,b ;

    public : 
    void setvalues (){
        a = 10 ; 
        b = 5 ; 
    }

    void getvalue ()
    {
        cout << " a "<< a  << " b "<< b ;
    }

    void operator + (exmp2 iz)
    {
        a = a * a;
        b = b* b;
    }
};

int main (){
    exmp2 ex , ex2;
    ex.setvalues ();
    ex.getvalue ();
    cout << " \n after operator overloading ... "<< endl;
    ex.operator + (ex2);
    ex.getvalue ();
    return  0 ;  

}