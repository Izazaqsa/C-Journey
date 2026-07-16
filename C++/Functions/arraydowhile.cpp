#include <iostream>
using namespace std;

int main (){
    int games[5]={34,23,32,44,55};
    int i = 0 ;
    do 
    {
        cout << "the elments at index "<< i << " is "<< games[i]<< endl;
        i ++;
    }
    while (i < size(games));
    return 0;
}