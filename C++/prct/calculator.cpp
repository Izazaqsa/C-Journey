#include <iostream>
using namespace std ;

int main (){  

    // int x , y ,z;
    // x = 10 ; 
    // y = 20 ;
    // z = x + y ;
    // cout << "the values are : "<< endl;
    // cout << x << endl;
    // cout << "y= "<< y << endl;
    // cout << "z = "<< z << endl;
    // cout << &x << endl;

    int num , num2;
    char op ;
    int percentage ;
    cout << "enter the percentage  "<< endl;
    cin >> percentage ;

   if (percentage  >= 80 )
    {
        cout << " the student has A+ grade " << endl;
    }
    else if (percentage <=50)
    {
        cout << "the student is failed " <<endl;
    } 
    else { 
        cout << "invalid option "<< endl;
    }

    return 0;
}