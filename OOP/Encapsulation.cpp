#include <iostream>
#include <string>
using namespace std ;


// making a class is basically the concept of encapsulation 
// use for data hiding 
class account {

    private :        // hide data or secure data 
    double password ;
    double balance ;

    public :          // public data 

    // non parameterized constructor:- having no paramters . 
    account ()
    {
        cout << "i am a constructor"<< endl; 
    }
    string name ;
    int ID ;

    void setbal (double bal)
    {
        balance = bal ;
    }

    double getbal ()
    {
        return balance ;
    }
};

int main (){
    account ac1;
    ac1.name = "Aizaz";
    ac1.ID =1030;
    ac1.setbal (10000);

    cout << "name : "<< ac1.name << endl; 
    cout << "id : "<< ac1.ID << endl; 
    cout << "balance : "<<ac1.getbal () << endl; 

    return 0;
}