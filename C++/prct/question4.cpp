#include <iostream>
using namespace std ;

class fraction {
    public :
    int numerator , denominator = 0 ;

    void operator - (fraction ob2)
    {
        int nume , denomi ;
        cout << "enter values : "<< endl;
        cin >> nume >> denomi ;
        numerator = (nume*denomi) + (nume*denomi);
        denominator = (nume * denomi);
    }

    void  operator + (fraction ob2)
    {
        int nume , denomi ;
        cout << "enter values : "<< endl;
        cin >> nume >> denomi ;
        numerator = (nume*denomi) - (nume*denomi);
        denominator = nume * denomi ;
    }

    void display ()
    {
        cout << numerator << " / "<< denominator << endl; 
    }
};

int main (){
    fraction ob1 , ob2;
    ob1.operator - (ob2);
    ob1.display ();
    cout << "\n\n another operator overloading ...\n ";
    ob1.operator + (ob2);
    ob1.display ();
    return 0 ;
}