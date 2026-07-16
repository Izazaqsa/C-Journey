#include <iostream>
using namespace std ;
 
class shap {
    public :
    int length ;
    void get ()
    {
        cout << "enter the lenght :"<< endl;
        cin >> length; 
    }

    virtual int shape ()=0 ;
};

class square : public shap {
    public :
    int shape ()
    {
        cout << "square area "<< endl;
        return length *length ;
    }
};

class circle : public shap {
    public :
    int shape ()
    {
        cout << "\ncircle area "<< endl;
        return 3.14*length *length ;
    }
};

int main ()
{
    square ob ;
    circle ob1 ;
    ob.get();
    cout <<ob.shape();
    ob1.get();
    cout << ob1.shape ();
    return 0 ;
}