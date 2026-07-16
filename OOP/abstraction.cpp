#include <iostream>
#include <string>
using namespace std ; 

class shape {
    virtual void draw ();
};

class circle : public shape {
    public :
    void draw ()
    {
        cout << "drawing a cricle \n ";
    }
};

int main (){
    circle c1 ;
    c1.draw ();
    return 0 ;
}