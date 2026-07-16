#include <iostream>
#include <string>
using namespace std ;

class student {
    public :
    string name ;

    student ()
    {
        cout << "i am non parameterized constructor \n";
    }
    
    student (string name )
    {
        this -> name = name ;
        cout << "i am parameterized constructor"<< endl; 
    }

};

int main (){
    //student s1 ;   :- in this case non parameterized constructor will called.
    student s1 ("ahmad"); // in this case parameterized constructor will be called 
    return 0 ;
}