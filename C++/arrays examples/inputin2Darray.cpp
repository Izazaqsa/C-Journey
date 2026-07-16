#include <iostream>
using namespace std ;

int main(){
    int arr1[3][2];
    int i , j;
    cout << " enter the elments of the array : ";
    cout << endl;
    for (i=0 ; i<3 ; i ++)
    {
        for (j =0 ; j <2 ; j++)
        {
            cin >> arr1[i][j];
        }
    }
    cout << endl;

    for (i =0 ;i <3 ;i ++)
    {
        for (j=0 ; j <2 ; j ++)
        {
            cout << "\t"<< arr1[i][j];
        } 
        cout<< endl;
    }
    return 0;
}