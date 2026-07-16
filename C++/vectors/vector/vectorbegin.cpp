#include <iostream>
#include <vector>
using namespace std ;

int main (){ 

    // it is the begin operator that take the iterator to the start of the vector 
    // and  through this we can print the vector :
    
    vector <int> nums = {3,5,6,7,8,9,4,1};
    vector <int> :: iterator it;
    for (it= nums.begin(); it != nums.end(); it ++)
    {
        cout << *it << " ";
    }
    return 0 ;
}