#include <iostream>
using namespace std;

int main (){
    int  n= 0;
    int  num=500;
    cout << "enter the size of array : ";
    cin >> n ;
    int students[n];
    for (int i =0 ; i<n  ; i ++)
    {
        cout << "subject no " << i + 1 << " marks : ";
        cin >> students[i];
        int percentage= (students[i]*100)/num;
        cout << percentage;
    }
    for (int x : students) 
    {
        cout << x ;
    }
    return 0;
}