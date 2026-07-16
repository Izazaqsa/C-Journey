#include <iostream>
#include <string>
using namespace std ;

class parent {
    public :
    void getinfo ()
    {
        cout << "parent class \n ";
    };
};

class child : public parent {
    public : 
    void getinfo ()
    {
        cout << "child class \n ";
    };
};

int main (){
    parent p1 ;
    //c1.getinfo (); :: child class fuction will be called

    p1.getinfo (); // parent class function will be called 
    return 0 ;
}