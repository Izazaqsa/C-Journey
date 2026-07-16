#include <iostream>
#include <string>
using namespace std ;

class teacher {
    // these are the properties or attributes 

    private :                     // both the acces modifiers can  be used at 
    double salary ;               // a time .

    public :
    string name ;
    string dept ;
    double id ;

    // methods or member function 
    void changedept (string newdept)
    {
        dept = newdept ;
    }

    // setter 
    void setsalary (double s )
    {
        salary = s;
    }

    // getter 
    double getsalary ()
    {
        return salary ;
    }


};

int main (){ 
    teacher t1;
    t1.name = "Aizaz";
    t1.dept = "CS";
    t1.id = 12345;
    t1.setsalary ( 25000 );

    cout << "the name of the teacher is "<< t1.name  << endl; 
    cout << "department of the "<< t1.name << " is "<< t1.dept << endl; 
    cout << "and his id is "<< t1.id << endl; 
    cout << "the salary  is " << t1.getsalary () << endl; 

    return 0 ;
}