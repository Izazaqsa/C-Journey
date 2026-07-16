#include <iostream>
using namespace std;

int factorial(int n){
    if (n<=1)
    {
        return 1 ;
    }
    return n * factorial (n-1);
}
 
int main (){
    int num;
    char op;
    while (true)
    {
    cout << "Enter any number : " ;
    cin >> num ;
    cout << "The factorail of "<< num << " is " << factorial(num)<< endl;
    cout << endl;
    cout << "wether it perform further operation (y/n) : ";
    cin >> op ;
    if (op == 'n')
    {
        break;
    }
    }
    return 0;
}