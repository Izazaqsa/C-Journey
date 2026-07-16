#include <iostream>
#include <vector>
using namespace std ; 

int main (){
    vector<vector<int>> vect;  // declaration of vector of vector... 
    vect.push_back({2,3,4}); // initialization of values into vector ...
    vect.push_back ({7,9,8});
    vect.push_back ({4,2,1});
    
    cout << "printing the values ... \n\n ";
    for (int i = 0 ; i < vect.size (); i ++)
    {
        for ( auto  it = vect[i].begin ();it != vect[i].end(); it ++)
        {
            cout << *it << " ";
        }
    }
    return 0 ;
}