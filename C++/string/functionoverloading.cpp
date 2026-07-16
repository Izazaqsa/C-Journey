#include <iostream>
using namespace std ;

int sum (int num1 , int num2 )
{
    return num1 +num2 ;
}

double plus (double num1 , double num2)
{
    return num1 + num2 ;
}

int main (){
    int n1 , n2 ;
    n1= 9;
    n2 = 7;
    sum(n1, n2);
    cout << " the sum are : "<< sum ;
    return 0;

}