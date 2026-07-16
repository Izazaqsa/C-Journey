#include <iostream>
using namespace std;

int main (){
    int i,j,k;
    int row=10;
    for (i=0;i<10;i++){  // this loop is for lines 
        for (j=10;j>i-1;j--){  // fro free spaces 
            cout << " ";
        }
    for (k=0;k<=i;k++){  // for printing stars 
        cout << "* ";
    }
        cout << endl;
    }
    return 0;
}