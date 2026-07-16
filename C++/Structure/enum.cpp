#include <iostream>
using namespace std ; 

enum level {  // capital letters are used because it coinsidered is a good practice .
    LOW =100,
    MEDIUM = 200,
    HIGH = 320
};

int main (){
    enum level speed = HIGH ;
    cout << " the speed of a car is "<< HIGH <<  endl;
    return 0;
}