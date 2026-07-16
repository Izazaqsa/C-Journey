#include <iostream>
#include <math.h>
using namespace std;
int main (){
    double x,y ;
    double answer ;
    while (x!=0)
    {
    cout << "Enter the x :";
    cin >> x; 
    cout << "Enter the y : ";
    cin >> y ;
    answer = pow ( x , y);  // function library use for finding the number with power 
    cout << "the answer is "<< answer << endl; 
    cout << endl;
    }
    cout << endl;
    return 0;
}