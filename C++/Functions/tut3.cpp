#include <iostream>
using namespace std;

int sum(int a, int b)
{
    int c = a + b;
    return c;
}

int main()
{
    int num1, num2;
    char choice;
    while (true)
    {
        cout << "Enter first number :  ";
        cin >> num1;
        cout << "Enter 2nd number :  ";
        cin >> num2;
        cout << "the product is equal to " << sum(num1, num2) << endl;
        cout << "do you want to run  again (y/n) ";
        cin >> choice;
        if (choice !='y')
        {
            break;
        } 
        cout << endl;
    }
    cout << "loop break";
    return 0;
}
