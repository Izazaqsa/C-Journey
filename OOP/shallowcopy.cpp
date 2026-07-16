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
        this -> name = obj.name ;
        this -> cgpaptr = cgpaptr ;
    }

    void getinfo ()
    {
        cout << "Name : "<< name << endl; 
        cout << "cgpa : "<< *cgpaptr << endl; 
        cout << endl; 
    }
};

int main (){
    student s1 ("ahmad", 8.9);
    student s2 (s1);

    s1.getinfo ();
    *(s2.cgpaptr)= 9.2 ; 
    s1.getinfo ();
    return 0 ; 
}