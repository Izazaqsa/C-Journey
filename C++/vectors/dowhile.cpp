#include <iostream>
using namespace std ;

void print( int arr[2][3])
{
    int largest = arr[0][0];
    int second_largest = arr[0][0];

    for (int i = 0 ; i < 2; i ++)
    {
        for ( int j = 0 ; j < 3 ; j ++)
        {
            if (arr[i][j] > largest )
            {
                largest = arr[i][j];
            }
            else if (arr[i][j] < largest  && arr[i][j]>second_largest )
            {
                second_largest = arr[i][j];
            }
            cout << arr[i][j]<< " ";
        }
    }
    cout << " \n \n the largest element is : "<< largest ;
    cout << "\n the second largest elment in the array is : "<< second_largest ;
}

int main (){
    int matrix [2][3]; 
    cout << "enter the elments of the array : "<< endl; 
    for (int i = 0 ; i <2 ; i ++)
    {
        for (int j = 0 ; j < 3 ; j ++)
        {
            cin >> matrix [i][j];
        }
    }
    cout << endl; 
    cout << "printing the elments of the array : "<< endl; 
    print (matrix);
    cout << "\n the address of the first index is : "<< &matrix[1][1];
    return 0 ;
}