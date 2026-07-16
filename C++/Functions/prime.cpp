#include <iostream>
#include <cmath>
using namespace std;

bool prime(int n)
{
    if (n<=2)
    {
        return false ;
    }
    if (n%2==0 || n%3==0)
    for (int i=3 ; i<=n ; i++)
    {
        if (n %i==0 || n %(i+2)== 0)
        {
            return false ;
        }
    }
    return true;
}

int main (){
    int num1 , num2;
    cout << "enter the starting number : ";
    cin >> num1;
    cout << "enter the ending number : ";
    cin >> num2;
    cout << endl;
    cout << "the prime numbers between "<< num1 << " and "<< num2 << " are ";
    for (int i =num1; i<= num2; i++){
    if (prime(i))
    cout << i << " ";
    }
    return 0;
}