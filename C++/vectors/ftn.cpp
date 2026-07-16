#include <iostream>
using namespace std ;

class parent {
    public : 
    parent (int n )
    {
        cout << "parent class constructor"<< endl; 
    }
};
class child : public parent {
    public :
    child (int n , int m ) : parent (10)
    {
        cout << "hello world "<< endl; 
    }
};

int main (){
    child ob (10,20);
    return 0 ;
}