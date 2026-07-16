#include <iostream>
#include <vector>
using namespace std ;

int main (){
    // vector <int> numbers ;   // size is an optional.

    // first way of defining a vector :-

    // numbers.push_back(3);
    // numbers.push_back (5);   
    // numbers.push_back(18);
    // for (int i =0 ; i < numbers.size(); i ++)
    // {
    //     cout << numbers[i] << " ";
    // }

    // from user :-
    // int  values ;
    // cout << " enter values "<< endl ;      ( through this an input can be
    // int i ;                              taken from the user)
    // for ( i = 0 ; i < 3 ; i ++)     
    // {
    //     cin >> values ;
    //     numbers.push_back(values);
    // }
    // for (i = 0 ; i < 3; i ++)
    // {
    //     cout << numbers [i]<< " ";
    // }

    // 2nd way :-
    // vector<int>number(10,10);                  ( through this way a same 
    // for (int i = 0 ; i < number.size(); i++)    elment can be stored and 
    // {                                           print multiple time )
    //     cout << number[i]<< " ";
    // }

    // 3rd way :-
    vector<int> number(10);                //( through this way we can
    fill (number.begin(),number.end(),8);  //also store a same element
    for (int i =0 ; i<number.size(); i++)  //  multiple time )
    {
        cout << number[i]<< " ";
    }

    return 0 ;
}