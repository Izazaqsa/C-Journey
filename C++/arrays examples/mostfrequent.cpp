#include <iostream>
using namespace std ;

int main (){
    int arr[5]={5,4,5,3,5};
    int maxcount = 0;
    int mostfrequent ;

    for (int i = 0 ; i <5 ; i ++)
    {
        int count = 0;
        for (int j = 0 ; j < 5 ; j ++)
        {
            if (arr[j]= arr[i])
            { 
                count++;
            }
        }
        if (count > maxcount )
        {
            maxcount = count ;
            mostfrequent= arr[i];
        }
        cout << arr[i]<< " ";
    }
    cout << endl ;
    cout << "the most frequent elment in the array is "<< mostfrequent << endl; 
    return 0;
}