#include <iostream>
using namespace std;
// declaring a variable , variable are container that store our data.
int main (){
    int a=5 ;  // a variable can be start from an underscore or letter.
    //you can write same type of vairable in same line by putting a comma(,) between them. 
    int _messishirt= 10; // it will not contain the empty spaces and will not start from the number.
    cout << a <<"\n";
    cout <<_messishirt << "\n";

     //constant:-
     const float PI = 3.147;  /*declarig a constant= use a word const in the starting then declare the varible 
        and initalize value to it (it is unchangeable ) */
    cout << PI <<"\n";

    // sizeof() used to find the number of bytes used by a variable .
    cout << "size of char:" << sizeof(char) <<"\n" ;
    cout << "size of flaot:"<< sizeof(float)<< "\n";
    cout << "size of int:"<< sizeof(int)<<"\n ";
    cout<< "size of double:"<< sizeof(double)<< "\n";
    cout<< "size of bool:"<< sizeof(bool)<<"\n";

    int i,j,k ; 
    i=j=k= 19; //assigning same value to different variable.
    cout << i << "\n";
    cout << j << "\n";
    cout << k << "\n";
    return 0;
}