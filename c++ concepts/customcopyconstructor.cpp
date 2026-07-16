#include <iostream>
using namespace std ;

class person {
    public : 
    string name ;
    float cgpa;

    person (string name , float cgpa)
    {
        this -> name = name ;
        this -> cgpa = cgpa ;
    }  

    // custom copy constructor 
    person (person &obj)
    {
        this -> name = obj.name ;
        this -> cgpa = obj.cgpa ;
    }

    void get ()
    {
        cout << "name = "<< name << endl;
        cout << "cgpa = "<< cgpa << endl;
    }

};

 
int main (){
    person ob("Aizaz",3.74);
    ob.get ();
    person obj (ob);
    ob.get ();
    return 0 ;
}