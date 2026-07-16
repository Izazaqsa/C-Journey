#include <iostream>
using namespace std;
int main (){
    int i ,j,k;
    int rows;
    char user ;
    cout << "user input :";
    cin >> rows;
    for (i=0 ; i<rows ;i++){
        for (j=rows;j>i; j--){
            cout << "*";
        }
        cout<< endl;
        for (k=0 ; k<=i; k++){
            cout << " ";
        }
    }
    return 0;
}