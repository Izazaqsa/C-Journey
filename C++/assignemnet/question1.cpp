#include <iostream>
using namespace std ;

int main (){
    int num ;
    cout << "enter a number : ";
    cin >> num ;
    if (num % 2 !=0)
    {
        cout << num << " is odd number  "<< endl;
    }
    else 
    {
        cout << num << " is even number "<< endl;
    }
    return 0 ;
}