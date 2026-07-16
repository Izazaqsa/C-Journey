#include <iostream>
using namespace std;

int main  (){
    /*int arr[5] = {1,4,5,7,8};
    // printing the elments of the array 
    cout << " first elment :  " << arr[0]<< endl ;
    cout << " 2nd  elment :  " << arr[1]<< endl ;
    cout << " 3rd  elment :  " << arr[2]<< endl ;
    cout << " 4th  elment :  " << arr[3]<< endl ;
    cout << " 5th  elment :  " << arr[4]<< endl ;
    // another way  
    cout << "\n";
    cout << "first elment "<< *arr << endl;
    cout << "2nd elment "<< *(arr+1) << endl;
    cout << "3rd elment "<< *(arr+2) << endl;
    cout << "4th elment "<< *(arr+3) << endl; 
    cout << "5th elment "<< *(arr+4) << endl; 
    */
    int pen [5]={ 4,6,5,7,9};
    int pencil [5]={0};
    int s1 = 5;
    int s2 = 0 ;
    while (s2<5)
    {
        pencil [s2]=pen [s1];
        s2 ++;
        s1 --;
    }
    for (int a : pen )
    {
        cout << a  << endl;

    }
    for (int a : pencil)
    {
        cout << a << endl; 
    }
    return 0;
}