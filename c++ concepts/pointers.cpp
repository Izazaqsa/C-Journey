#include <iostream>
using namespace std ;

class person {
    public :
    person ()
    {
        cout << "information about the awkum students "<< endl;
    }

    void details (string* name , int* id )
    {
        cout << *name << endl;
        cout << *id << endl;
    }
};


int main (){
    person ob ;
    string name ;
    int id ;
    cout << "enter the name and id "<< endl;
    getline (cin , name );
    cin >> id ;
    cout << "the information you entered are : "<< endl;
    ob.details (&name , &id);
    return 0 ;
} 