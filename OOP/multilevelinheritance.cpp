#include <iostream>
#include <string>
using namespace std ;

// multi-level inheritance example 
class person {
    public :
    string name ; 
    int age ;
};

class student : public person {
    public :
    int rollno ;
};

class gradstudent : public student  {
    public :
    string research ;
};

int main (){
    gradstudent s1 ;
    s1.name = "Asif ";
    s1.age = 21;
    s1.rollno = 12;
    s1.research = "physics";

    cout << "name : " << s1.name << endl; 
    cout << "age : " << s1.age << endl;
    cout << "roll no : " << s1.rollno << endl; 
    cout << "research : " << s1.research << endl; 

    return 0 ;
}
