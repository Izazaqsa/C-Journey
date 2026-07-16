#include <iostream>
using namespace std ;

int fibonacci (int n )
{
    if (n < 2 )
    {
        return 1 ;
    }
    else 
    {
        return fibonacci(n - 2)+ fibonacci(n - 1); 
    }

}
int main (){
    int x ;     // the x represent the value of the position   
    cout << "enter the value of n : ";
    cin >> x ;
    cout << endl << fibonacci(x);
}