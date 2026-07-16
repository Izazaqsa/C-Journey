#include <iostream>
#include <string>
using namespace std ;

// this all is in static memory 

/*class student {
    public : 
    string name ;
    double cgpa ;

    student(string name , double cgpa)
    {
        this -> name = name ;
        this -> cgpa = cgpa ;
    }

    student (student & obj )
    {
        this -> name = obj.name ;
        this -> cgpa = obj.cgpa ; 
    }

    void getinfo ()
    {
        cout << "Name : "<< name << endl; 
        cout << "cgpa : "<< cgpa << endl; 
        cout << endl; 
    }
}; */

// dynamic allocation 

class student {
    public : 
    string name ;
    double* cgpaptr ;

    // parameter constructor 
    student(string name , double cgpa)
    {
        this -> name = name ;
        cgpaptr  = new double  ;
        *cgpaptr = cgpa ;
    }

    // copy constructor 
    student (student & obj )
    {
        this -> name = obj.name ; // deep copy :-
        cgpaptr = new double ;     // in deep copy we point the new memory 
        *cgpaptr = *obj.cgpaptr ; // allocation for the value 
    }

    void getinfo ()
    {
        cout << "Name : "<< name << endl; 
        cout << "cgpa : "<< *cgpaptr << endl; 
        cout << endl; 
    }
};

int main (){
    student s1 ("ahmad", 3.75);       // we copy the attributes of the ist
    student s2 (s1);         // student but still it is not printing out the 
                       // the change for the ist student because it store 
    *(s2.cgpaptr)= 9.2 ;   // both the value in differnce addresses .
    s2.name = "mujtaba";
    s1.getinfo ();
    s2.getinfo ();
    return 0 ; 
}