#include <iostream>
using namespace std;

int  sum (int a ,int b)
{
    int c = a+b;
    return c;
}

int mian (){
    int num1 , num2;
    cout << "Enter first number :  ";
    cin >> num1;
    cout << "Enter 2nd number :  ";
    cin >> num2;
    cout << "the product is equal to "<< sum (num1, num2) << endl;
    return 0;
}


