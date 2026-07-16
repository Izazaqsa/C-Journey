#include <iostream>
#include <string>
using namespace  std ;

class Person {
    public :
    string name ;
    int age ;
};

class student : public Person  {
    public :
    int rollno ;
}; 

class teacher : public Person  {
    public :
    string subject ;
};

int main (){
    student   s1 ;
    s1.name = "aizaz";
    s1.age = 19 ;
    s1.rollno =  32 ; 

    cout << s1.name << endl; 
    cout << s1.age << endl;
    cout << s1.rollno << endl; 
    return 0 ; 
    
}