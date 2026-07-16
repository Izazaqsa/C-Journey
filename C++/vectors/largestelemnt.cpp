#include <iostream>
using namespace std;

int main (){
    int arr[5] ;
    int max = arr [0] ;
    cout << "enter the elments of the array "<< endl; 
    for (int i =0 ; i <5 ; i ++)
    {
        cin >> arr[i];
        if (arr[i]> max )
        {
            max = arr[i];
        }
    }
    cout << " the largest  elment in the above is : " << max << endl; 
    return 0 ;
}