#include <iostream>
#include <string>
using namespace std ;

class person {
    public :
    string name ;
    int age ; 

    person (){
        cout << "parents class constructor \n ";
}
};


// this is the example of a single class inheritance 

class student : public person {        // inheritance is used here 
    public :      // the name and the age are inherited from the persin class 
    int roll_no ;  

    student (){
        cout << "derived class constructor "<< endl; 
    }    // first the base class constructr will be called and the derived one will be 

    void getinfo ()
    {
        cout << "name : "<< name << endl; 
        cout << "age : "<< age << endl; 
        cout << "roll no : "<< roll_no << endl; 
    }
};


int main (){
    student s1 ; 
    s1.name = "Ahmed";
    s1.age = 19 ;
    s1.roll_no = 123;

    s1.getinfo ();

    return 0;
}