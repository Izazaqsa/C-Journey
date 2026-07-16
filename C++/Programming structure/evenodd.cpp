#include <iostream>
using namespace std;

int main (){
    int num;
    cout << "Enter a number : ";
    cin >> num;
    if (num % 2 ==0)
    {
        cout << "it is an even number ";
    } 
    else 
    { 
        cout << "it is odd number ";
    }
    cout << endl;
    return 0;
}