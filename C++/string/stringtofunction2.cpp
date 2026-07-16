#include <iostream>
using namespace std ;

void print(string s )
{
    cout << s << endl;
}

int main (){
    string data ;
    cout << "enter data :" << endl;
    getline (cin, data );
    cout << " your data is : "<< endl;
    print (data );
    return 0 ;
}