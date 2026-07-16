#include <iostream>
using namespace std ;

class parent {
    public :
    parent ()
    {
        cout << "parent class contstructor ..."<< endl;
    }
};

class child : public parent {
    public :
    child ()
    {
        cout << "child class constructor ...";
    }
};
int main ()
{
    child ob ;
    return 0 ;
}