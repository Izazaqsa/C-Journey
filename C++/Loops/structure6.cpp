#include <iostream>
using namespace std;

int main (){
    int i,j,k;
    for (i=1 ; i<=10 ; i++)
    {
        if (i==1 || i==10)
        {
            for (j=0 ; j<=10 ;j++)
            {
                cout << "*";
            }
            cout << endl;
        }
        else {
            for (k=1 ; k<=i ; k++)
            {
                cout << " ";
            }
            cout << "*"<< endl;
        }
    }
    return 0;
}