#include <iostream>
using namespace std ;

class A {
    string name ;
    float gpa ;
    public :
    friend class B ;
};

class B {
    public :
    void get (A ob)
    {
        cout << "enter the name : "<<endl;
        cin >> ob.name  ;
        cout << "enter the gpa : "<< endl;
        cin >> ob.gpa ;
        cout << "the name is  : "<< ob.name << endl;
        cout << "the gpa  is : "<< ob.gpa << endl;
    }
};

int main (){
    A ob  ;
    B obj ;
    obj .get (ob);
    return 0 ;
}