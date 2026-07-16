#include <iostream>
#include <string>
using namespace  std ;

// example of multiple inheritance :-
class student {
    public :
    string name ;
    int rollno ;
}; 

class teacher {
    public :
    string subject ;
    double salary ;
};

class TA : public student , public teacher {

};

int main (){
    TA t1 ; 
    t1.name = "alam ";
    t1.rollno = 12 ;
    t1.subject = "maths ";
    t1.salary = 25000;

    cout << "name : "<< t1.name << endl; 
    cout << "roll no : "<< t1.rollno << endl; 
    cout << "Subject : "<< t1.subject << endl; 
    cout << "salary : "<< t1.salary << endl; 
    return 0;
}