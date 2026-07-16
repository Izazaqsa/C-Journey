#include <iostream>
using namespace std ;

int main (){
    int arr2 [6]={45,34,23,56,44,22};
    int size = sizeof (arr2)/ sizeof arr2[0];
    int Ist , seconde , third = 0;
    if (size < 3)
    {
        cout << "invalide array"<< endl ;
    }
    for (int i = 0 ; i < size ; i ++)
    {
        if (arr2[i]>Ist )
        {
           third = seconde ;
           seconde = Ist ;
           Ist = arr2[i];
        }
        else if (arr2[i]>seconde )
        {
            third = seconde ;
            seconde = arr2[i];
        }
        else if (arr2[i]>third)
        {
            third = arr2[i];
        }
        cout << arr2[i] << " ";
    }
    cout << endl<< endl;
    cout << " the three largest elments of the array are : "<< Ist << " "<< seconde << " and "<< third << endl;
    return 0;
}