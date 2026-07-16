#include <iostream>
#include <vector>
using namespace std ;

int main (){
    // vector<int>numbers= {1,2,3,4,5,6,7,8,9,10};
    // vector <int> :: iterator it ;
    // it = numbers.begin ();

    // one method :-

    // for (it= numbers.begin(); it < numbers.end();)
    // {
    //     if (*it % 2 == 0 )
    //     {
    //         numbers.erase(it);
    //     }
    //     else 
    //     {
    //         cout << *it << " ";
    //         it ++;
    //     }
    // }
    vector<int>numbers= {1,2,3,4,5,6,7,8,9,10};
    vector <int> :: iterator it ;
    it = numbers.begin ();
    while (it != numbers.end())
    {
        if (*it % 2 != 0 )           
        {
            cout << *it << " ";
            it ++ ;
        }
        else 
        {
            numbers.erase (it );
        }
    }
    // for (int x : numbers)  // for each loop to print the remaining 
    // {                      // numbers .
    //     cout << x << " ";
    // }
    return 0 ;  
}