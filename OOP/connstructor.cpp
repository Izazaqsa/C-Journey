#include <iostream>
#include <string>
using namespace std ; 

// encapsulation 
class teacher {
    private :
    double salary ;

    public :

    // parameterized constructor :- having a parameters .
    teacher (string n , string d, string s , double sal)
    {
        name = n ; 
        dept = d ;
        subject = s ;
        salary = sal ;
    }
    string name ;
    string dept ;
    string subject ; 

    // function :- setter  
    void setsalary (double s)
    {
        salary = s ;
    }

    // function :- Getter 
    double getsalary ()
    {
        return salary ;
    }

    void getinfo ()
    {
        cout << "Name : "<< name << endl ;
        cout << "Department : "<< dept << endl; 
        cout << "Subject : "<< subject << endl; 
        cout << "Salary : "<< salary << endl; 
    }

};

int main (){ 
    teacher t1 ("Aizaz", "CS", "C++" ,2500);
    //t1.getinfo ();

    // copy constructor :- that copy the properties of one onbejct to another
    teacher t2 (t1);
    t2.getinfo ();
    return 0 ; 
}