#include <iostream>
#include <vector>
using namespace std ;

int main (){
    // vector <int> numbers ; 
    // // using at ()function .

    // cout << "number at index 3 : "<< numbers.at(3)<< endl; // it is accessing elements 
    // cout << "number at index 4 : "<< numbers.at(4)<< endl; // by using at ()function .
    // cout << "number at index 2 : "<< numbers.at(2)<<endl; 
    
    // // now using indices .
    // cout << "number at index 0 : "<< numbers[0]<< endl; 
    // cout << "number at index 1 : "<< numbers [1]<< endl<< endl;

    // // printing the first elment :-
    // cout << "the first elment of the vector is : "<< numbers.front ()<< endl; 
    // cout << endl; 

    // //printing the last elment :-
    // cout << "the last element of the vector is : "<< numbers.back () << endl;

    vector<int>numbers (7);
    cout << "now vector modification :-" << endl << endl; 
    cout << "enter values : "<< endl;
    for (int i = 0 ; i < numbers.size (); i ++ )
    {
        cin >> numbers[i];
    }
    for (int i =0 ; i < numbers.size (); i ++)
    {
        cout << numbers[i]<< " ";
    }
    numbers.at(4)= 10;
    cout << " \n the value at index 4 is : "<< numbers[4];
    return 0 ;
}