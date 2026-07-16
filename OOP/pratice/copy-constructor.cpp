#include <iostream>
#include <string>
using namespace std ;

class student {
    public :
    string name ;
    int rollno ;
    float* cgpaptr  ;

    student (string name , int rollno , float cgpa )
    {
        this -> name =  name ;
        this -> rollno = rollno ;
        cgpaptr = new float ;
        *cgpaptr = cgpa ;

    }

    student (student & org)
    {
        this -> name  = org.name ;
        this -> cgpaptr = cgpaptr ; 
    }

    void getinfo ()
    {
        cout << "name : "<< name << endl; 
        cout << "roll no : "<< rollno << endl ;
        cout << "cgpa : "<< *cgpaptr << endl;  
    }
};

int main (){
    student s1("aizaz", 32, 3.74);
    s1.getinfo ();
    student s2 (s1);
    s2.name = "ahmed";
    *(s2.cgpaptr) = 3.0 ; // changing the value of the pointer 
    s2.getinfo ();
    return 0;
}