#include <iostream>
#include <vector>
using namespace std ;

int main (){
    // vector <int> numbers ;
    // cout << "enter values"<< endl;
    // int value ;
    // first way 
    // for (int i = 0 ; i < 5 ; i ++)
    // {
    //     cin  >> value;
    //     numbers.push_back (value);
    // }

    // for (int x : numbers )
    // {
    //     cout << x << " ";
    // }

    // 2nd way 

    // vector <int> numbers (10, 5);
    // for (int i = 0 ; i < numbers.size (); i ++)
    // {
    //     cout  << numbers [i]<< " ";
    // }

    // 3rd way fill algorithm 

    vector <int> numbers = {2,4,6,9,5,6,7}; 
    // numbers.at(3)= 20 ;
    // cout << numbers.front ()<< endl;
    // cout << numbers.back();

    vector <int> :: iterator it ;
    for (it=numbers.begin ();it !=numbers.end();it ++)
    {
        cout << *it << " "; 
    }


    return 0 ;
}