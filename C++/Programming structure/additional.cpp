#include <iostream>
using namespace std ;

int main (){
    int num;
    cout << "enter a number :";
    cin >> num;
    if (num >0 )
    {
        cout << "it is positive number ";
    }
    else if (num==0)
    {
        cout << "it is neither positive nor negative";
    } 
    else 
    {
        cout<< "it is negative number";
    }
    cout << endl;
    return 0;
}
