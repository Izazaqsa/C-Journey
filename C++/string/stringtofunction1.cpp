#include <iostream>
using namespace std ;

void print(char  s[])
{
    cout << s << endl;
}
 
int main (){
    char str [200];
    cout << "enter a char \n ";
    cin.get (str , 200); 
    cout << "the char is : "<< endl;
    cout << endl;
    print (str);

    return 0 ; 
}