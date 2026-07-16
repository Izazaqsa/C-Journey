#include <iostream>
using namespace std;

int main (){
  /*  int arr1[5]={4,5,3,7,6};
    int arr2[5]={0};
    int i1= 4;
    int i2= 0;
    while (i2<5){
        arr2[i2]= arr1[i1];
        i1--;
        i2++;
    }
    for (int a: arr1)
    {
        cout << a << " ";
    }
    cout << endl;
    for (int a : arr2)
    {
        cout << a << " ";
    }
    cout << endl;*/


    int ball[5]={9,54,23,67,12};
    int max = ball [0];
    for (int i =0 ; i < 5 ; i ++)
    {
        if (max >= ball [i])
        {
            max = ball [i];
        }
    }
    cout << " the largest number in the array is : " << max << endl; 
    return 0;
}