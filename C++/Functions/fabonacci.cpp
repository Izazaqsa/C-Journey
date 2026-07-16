#include <iostream>
using namespace std;

int fab(int num ){
    if (num<2)
    {
        return 1;
    }
    return fab(num-2)+fab(num-1);
}

int main (){
    int position ;
    char op;
    while (true)
    {
    cout << "enter a position : ";
    cin >> position ;
    cout << "the fabonnoci series at position " << position << " is " << fab(position);
    cout << endl << endl;
    cout << "choose wether it find futher or not (y/n) : ";
    cin >> op;
    if (op=='n')
    {
        break;
    }
    }
    return 0;
}