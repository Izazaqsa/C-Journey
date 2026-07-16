#include <iostream>
using  namespace std;

int main (){
    int vol ;
    int a,b,c;
    cout << "finding the volume of the"<< endl;
    while ( a && b && c !=0){
    cout << "enter the sides : ";
    cin >> a >> b>> c;
    vol = a*b*c;
    cout << "volume is equal to = " << vol << endl;
    }
    cout << endl;
    return 0;
}