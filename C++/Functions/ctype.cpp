#include  <iostream>
#include <ctype.h>
using namespace std;

int main (){
    char  c ;
    cout << "enter a character :";
    cin >> c ;

    if (isalpha(c))
    {
        if (isupper(c))
        {
            cout << c << " is an upper case "<< endl;
        }
        else 
        {
            cout << c << " is lower case "<< endl;
        } 
    }
    if (isdigit(c))
    {
        cout << c << " is digit"<< endl;
    }
    if (!(isalpha(c)||isdigit(c)))
    {
        cout << c << " neither an alphabet nor digit ";
    }
    return 0;
}

