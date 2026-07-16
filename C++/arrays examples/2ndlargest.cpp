#include <iostream>
using namespace std ;

int main (){
    int arr3[5]={665,45,34,56,33};
    int ist , seconde =0;
    for (int i =0 ; i <5 ; i ++)
    {
        if (arr3[i]>ist )
        {
            seconde = ist ;
            ist = arr3[i];
        }
        else if (arr3[i]>seconde && arr3[i]!= ist )
        {
            seconde = arr3[i];
        }
        cout << arr3[i]<< " ";
    }
    cout << endl;
    cout << " the largest alment in the array is : "<< seconde << endl;
    return 0;
}