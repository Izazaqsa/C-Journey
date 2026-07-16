#include <iostream>
#include <vector>
using namespace std ;

int main (){
    vector<int>integer={4,3,6,7,9,8,5};
    cout << "before insertion ..."<< endl; 
    for (int i = 0 ; i < integer.size(); i ++)
    {
        cout << integer[i]<< " ";
    }
    cout <<"\n\nafter insertion ..."<< endl; 
    vector <int> :: iterator it ;
    it = integer.begin ()+4;
    integer.insert (it , 1 , 10);
    for (int i = 0 ; i < integer.size(); i ++)
    {
        cout << integer[i]<< " ";
    }
    cout << "\n\nnow erasing ..."<< endl; 
    integer.erase (integer.begin()+3);
    for (int i = 0 ; i < integer.size(); i ++)
    {
        cout << integer[i]<< " ";
    }
    cout << "\n\nnow clearing all of the vector ...\n\n";
    integer.clear ();
    for (int i = 0 ; i < integer.size(); i ++)
    {
        cout << integer[i]<< " ";
    }
    return 0 ;
}