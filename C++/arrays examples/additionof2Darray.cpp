#include <iostream>
using namespace std ;

int main (){
    int arr1[2][2], arr2[2][2], arr3[2][2];
    int i , j ;
    // taking input from user 
    cout << " enter the elments of the first matrix :"<<"\n";
    // first matrix 

    for (i =0 ; i <2 ; i ++)
    {
        for (j =0 ; j <2; j++)
        {
            cin >> arr1[i][j];
        }
    }
    cout << endl; 
     for (i =0 ; i <2 ; i ++)
    {
        for (j =0 ; j <2; j++)
        {
            cout << "\t"<<  arr1[i][j];
        }
        cout << endl;
    }
    // 2nd matrix 
    cout<< "enter the elments of the 2nd matrix :"<< endl;
    for (i =0 ; i < 2; i ++)
    {
        for (j =0 ;j <2;j ++) 
        {
            cin >> arr2[i][j];
        }  
        cout << endl;     
    }
    cout << endl;

    for (i =0 ; i < 2; i ++)
    {
        for (j =0 ;j <2;j ++) 
        {
            cout  << "\t"<< arr2[i][j];
        }  
        cout << endl;     
    }

    //resultant matrix 
    cout << " the resultant matix is "<< endl;
    cout << endl;

    for (i =0 ; i<2; i ++)
    {
        for (j =0 ; j <2; j ++)
        {
            arr3[i][j]=arr1[i][j]+arr2[i][j];
            cout << "\t"<< arr3[i][j];
        }
        cout << endl; 
    }
    cout << endl;
    return 0 ;
}