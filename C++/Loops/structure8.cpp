#include <iostream>
using namespace std;

int main (){
    int num1, num2;
    char op;
    char choice;
    while (true)
    {
    cout << "enter the first number : ";
    cin >> num1;
    cout << "enter the operator (/,*,+,-) : ";
    cin >> op;
    cout << "enter the 2nd  number : ";
    cin >> num2;
    switch (op)
    {
        case '/':
        if (num2 != 0)
        {
        cout << num1 << op << num2 << " = " << num1/num2 << endl;
        }
        else 
        {
            cout << "dont show any error ";
        }
        break;
        case '*':
        cout << num1 << op << num2 << " = "<< num1*num2<< endl;
        break;
        case '+':
        cout << num1 << op << num2 << " = " << num1+num2<< endl;
        break;
        case '-':
        cout << num1 << op << num2 << " = "<< num1- num2 << endl;
        default: 
        cout << "no more cases ";
        cout << endl;
        cout << "select whether it perform further operation or not (y/n) : ";
        cin >> choice ;
        if  (choice !='y' )
        {
            break;
        }
    }
    }
    return 0;
}