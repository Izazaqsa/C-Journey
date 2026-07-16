#include  <iostream>
using namespace std;

int main (){
    int arr2[2][3]={
        {4,5,6},
        {8,9,4}
    };
    cout << " printing the array "<< endl;
    for (int i =0 ; i <2; i++)
    {
        for (int j =0 ; j <3 ; j++)
        {
               cout << "\t" << arr2[i][j];
        }
        cout << endl;
    }
  
    return 0 ;
}