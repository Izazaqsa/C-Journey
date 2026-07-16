#include <iostream>
#include <vector>
using namespace std ;

int main (){
    vector <int> v1 ={1,2,3,4,5};
    vector <int> v2 ={11,12,13,14,15};
    cout << "before swapping... "<< endl; 
    cout << " v1 ..."<< endl; 
    for (int i = 0 ; i < v1.size (); i ++)
    {
        cout << v1[i] << " ";
    }
    cout << "v2..."<< endl; 
    for (int i = 0 ; i < v2.size (); i ++)
    {
        cout << v2[i] << " ";
    }
    v1.swap(v2);
    cout << "\n\nafter swapping ..."<< endl; 
    cout << "v1..."<< endl; 
    for (int i = 0 ; i < v1.size (); i ++)
    {
        cout << v1[i] << " ";
    }
    
    cout << "\nv2...."<< endl; 
    for (int i = 0 ; i < v2.size (); i ++)
    {
        cout << v2[i] << " ";
    }
    return 0 ; 
}