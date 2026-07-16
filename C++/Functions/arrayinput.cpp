#include <iostream>
using namespace std;

int main (){
    int size = 0;
    cout << "enter the sizze of the array : ";
    cin >> size ;
    int workers[size];
    for (int i =0 ; i<size ; i ++)
    {
        cout << "the elments on index "<< i+1 << endl;
        cin  >> workers[i]; 
    }
    for (int x : workers)  // for each loop :- print all the array and data.
    {
        cout << x << ' ';
    }
    return 0;
} 