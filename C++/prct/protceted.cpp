#include <iostream>
using namespace std ;

class person 
{
    public : 
    string name ;
    int age ;

    protected :
    double salary ; 

    public:
    void get ()
    {
        cout << "enter the name : "<< endl;
        cin >> name  ;
        //getline (cin , name );
        cout  << "enter the age : "<< endl;
        cin >> age ;
        cout << "the name is "<< name << " and age is "<< age << endl;
    }
};

class student : public person  {
    public :
    void getslry ()
    {
        cout << "enter the salary : "<< endl;
        cin  >> salary ;
        cout << "the salary of the "<< name << " is "<< salary << endl; 
    }
};

int main (){
    student ob ;
    // ob.name ;
    // ob.salary ;
    ob.get();
    ob.getslry ();
    return 0 ;
}