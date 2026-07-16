#include <iostream>
using namespace std ;

class person {
    private :
    double salary ;
    public :
    string name ;
    int age ;
    int id ;
    person ( string name ,int age , int id)
    {
        this -> name = name ;
        this-> age = age ;
        this -> id = id ;
    }

    void set ()
    {
        salary = 20000;
    }
    void get ()
    {
        cout << salary << endl;
    }
    void print ()
    {
        cout << name << endl;
        cout << age << endl;
        cout << id << endl;
        cout << salary << endl;
    }
};
int main (){
    string name ;
    int age , id ;
    cout << "enter name , age , and id "<< endl;
    cin >> name >> age >> id ;

    person ob (name , age , id );
    ob .set ();
    ob.get ();
    ob.print ();
    return 0;
}