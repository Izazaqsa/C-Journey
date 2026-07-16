#include <iostream>
#include <vector>
#include <utility>
using namespace  std ;

int main (){
    int sum =0 ;
    vector <pair<int, int >> vect = {{1,2},{15,10},{5,-4}};
    cout << "calculating the sum of the second element ..."<< endl; 
    // for (int i =0 ; i <vect.size (); i ++)
    // {
    //     sum += vect[i].first;
    // }
    // cout << "the sum is "<< sum << endl; 

    cout << "also be sloved by for each loop ...\n\n";
    for (auto n : vect )
    {
        sum +=n.second;
    }
    cout << "the sum is ... "<< sum ;
    return 0 ; 
}