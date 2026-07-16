#include <iostream>
using namespace std ;

int main (){
    int arr[4]={4,7,8,3};
    int smallest,seconde_smallest;

    if (arr[1]<arr[0])
    {
        smallest = arr[1];
        seconde_smallest= arr[0];
    }
    else if (arr[0]<arr[1])
    {
        smallest = arr[1];
        seconde_smallest = arr[0];
    }

    for (int i =0; i< 4 ; i++)
    {
        if (arr[i]<=smallest)
        {
            seconde_smallest  = smallest ;
            smallest = arr[i];
        } 
        else if ( arr[i]< seconde_smallest && arr[i] != smallest )
        {
            seconde_smallest = arr[i];
        }        
        cout << arr[i]<< " ";
    }
    cout << endl;
    cout << " the smallest elment in the array is "<< smallest << endl;
    cout << "the seconde smallest number is "<< seconde_smallest << endl;
    return 0;
}