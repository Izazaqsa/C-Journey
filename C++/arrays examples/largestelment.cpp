#include <iostream>
using namespace std ;

int main (){
    int arr1[5]={6,4,8,9,2};
    int max= 0;
    for (int i = 0 ; i <5 ; i ++)
    {
        if (max <= arr1[i])
        {
            max = arr1[i];
        }
    }
    cout << " the largest elment in the array is : "<< max << endl;
    return 0;
}