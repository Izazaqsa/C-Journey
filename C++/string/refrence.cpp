#include <iostream>
using namespace std ;

int main (){
    string club = "BARCA";
    string& fvrtclub = club; // refrence varaible 

    cout << "my fvrt club is "<< club << endl;
    cout << " or "<< endl;
    cout << "my favorite club is "<< fvrtclub << endl;

    fvrtclub= "barcelona" ; // modifying refrence variable 
    cout << "my favorite club is " << fvrtclub << endl;
    return 0;
}