#include <iostream>
using namespace std ;

class maths {
    int a ,b ;
    public :
    void get ()
    {
        cout << "enter two numbers : "<< endl;
        cin >>a >> b ;
    }

    friend int sum (maths ob )   // the object of the class must be taken as the 
    {            // the parameters and the will send it an argument from the main 
        return (ob.a +ob.b);    // function 
    }
};

int main (){
    maths ob;
    ob.get ();
    cout << "the sum = "<< sum (ob);
    return 0 ;
}