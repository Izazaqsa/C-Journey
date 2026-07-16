#include <iostream>
#include <vector >
using namespace std ; 

void print (vector <int > & data)
{
    for (int i = 0 ; i < data.size (); i ++)
    {
        cout << data [i]<< " ";
    }
    cout << endl; 
}

int main (){
    vector <int> rooms ;
    int elements ;
    int size ;
    cout << "enter the size of the vector : ";
    cin >> size ;
    cout << endl; 
    for (int i ; i < size ; i ++)
    {
        cout << "enter a new elments : ";
        cin >> elements ;
        rooms.push_back (elements);
    }
    cout << "The elments of the vactor is : "<< endl; 
    print (rooms);
    return 0 ;
}