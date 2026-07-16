#include <iostream>
using namespace std ;

int main (){
    int arr [5]; 
    cout<<"enter the elements :"<< endl;
    for (int i = 0 ;i < 5; i ++ )
    {
        cin >> arr[i];
    } 
    cout << "the elments are : "<< endl;
    for (int i = 0 ; i <5 ; i ++)
    {
        cout << arr[i]<< " ";
    }
    int max = arr [0];
    for (int i = 0 ;i <5 ;i ++)
    {
        if (arr [i]> max)
        {
            max = arr[i];
        }
    }
            cout << "\nthe greatest element of the array "<< max ;
    return 0;

}