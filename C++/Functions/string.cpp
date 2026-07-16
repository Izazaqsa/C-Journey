#include <iostream>
#include <string.h>
using namespace std;

int calculateLength(const std::string& str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main (){
    string userinput ;
    cout << "enter a string : ";
    getchar ();
    int length =  calculateLength(userinput);
    cout << "the length of a string "<< userinput << " is "<< length ;
    cout << endl;
    return 0;
}
