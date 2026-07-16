#include <iostream>
using namespace std;

int main (){
    int players[4]={34,56,45,23}; 
    int i = 0;
    while (i < size(players))
    {
        cout << " elements at index "<< i << " is "<< players[i]<< endl;
        i++;
    }
    return  0;
}