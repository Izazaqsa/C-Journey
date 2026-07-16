#include <iostream>
#include <cmath>
using namespace std;

int main (){
    char op;
    char option;
    double num1 , num2 ;
    while (true)
    {
    cout << " Performing calculation"<< endl;
    cout << endl;
    cout << "enter the first number : ";
    cin >> num1;
    cout << "Enter the arthemtic operations(/,*,+,-) : ";
    cin >> op;
    cout << "Enter the 2nd number: ";
    cin >> num2;
    cout << endl;

    switch (op){
        case '/':
        if (num2 !=0) 
        cout << num1 << op << num2 << " = "<< num1/num2;
        else 
        cout << "Error:Denumerator cannot be zero";
        break;
        case '*':
        cout << num1 << op << num2 << " = "<< num1* num2;
        break;
        case '+':
        cout << num1<< " " << op <<" "<<  num2 << " = "<< num1 + num2 ;
        break;
        case '-':
        cout << num1 << op << num2 << " = "<< num1 - num2 ;
        cout << endl;
        default :
        cout << "no more special cases" << endl;
    }
    cout << endl; 
    cout << "for further calculation enter (y/n) : ";
    cin >> option;
    if (option == 'n')
    {
        break;
    }
    }
    return 0;
}