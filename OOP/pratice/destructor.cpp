#include <iostream> 
#include <string>
using namespace std ;
class student {
    public : 
    string name ;
    int age ;

    student (string name , int age )
    {
        cout << "i am a constructor"<< endl; 
        this -> name = name ;
        this -> age = age ;
    }

    ~student ()
    {
        cout << "i am a destructor"<< endl;
    }

    void getinfo ()
    {
        cout << "name : "<< name << endl; 
        cout <<"age : "<< age << endl; 
    }
};

int main (){
    student s1 ("aizaz " , 32);
    s1.getinfo ();

     return 0;
}