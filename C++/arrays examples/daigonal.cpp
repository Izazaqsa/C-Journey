#include <iostream>
using namespace std ;

int main (){
    int arr[3][3];
    int i ,j ;
    cout << " enter the elments : ";
    cout << endl;

    for (i=0 ; i <3; i ++)
    {
        for (j =0 ;  j < 3; j ++)
        {
            cin >> arr[i][j];
        }
    }
    for (i=0 ; i<3; i++)
    {
        for (j=0; j <3 ; j++)
        {
            cout << "\t"<< arr[i][j];
        }
        cout << endl;
    } 
    cout << " printing the daigonal elments ";
    cout <<  endl;
    for (i =0 ; i<3; i++)
    {
        cout << "\t"<< arr[i][i];
    }
    cout << endl;
    return 0;
}