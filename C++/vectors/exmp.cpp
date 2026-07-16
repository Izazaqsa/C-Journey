#include <iostream>
using namespace std;

class lab1 {
    private :
    void ftn (int n , int m )
    {
        cout << "this is inside the class"<< endl;
        int sum = n +m ;
        cout << sum ;
    }
    public : 
    void print (){
        ftn (100, 150 );
    }
};

int main (){
    lab1 obj1 ;
    obj1.print ();
    return 0 ; 
}