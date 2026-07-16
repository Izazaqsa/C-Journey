#include <iostream>
#include <vector>
using namespace std ;
int main (){
    // the push_back add value to the end  of the vector :-

    vector <int> nums = {4,3,6,8,5,9};
    // cout << "before adding :"<< endl; 
    // for (int i = 0 ; i < nums.size();i ++)
    // {
    //     cout << nums[i]<< " ";
    // }
    // cout << " after adding value to the end of the vector..."<< endl;
    // nums.push_back (7);     //  a value will be given 
    // for (int i = 0 ; i < nums.size();i ++)
    // {
    //     cout << nums[i]<< " ";
    // }

    // or 
    int value ;
    cout << "taking value from user : ";
    cout << "before adding :"<< endl; 
    for (int i = 0 ; i < nums.size();i ++)
    {
        cout << nums[i]<< " ";
    }
    cout << "\nafter adding value to the end of the vector..."<< endl;
    cout << "\nenter a value :   " ; // value taken from user :-
    cin >> value ;
    nums.push_back (value);  //  a value will be given 
    for (int i = 0 ; i < nums.size();i ++)
    {
        cout << nums[i]<< " ";
    }

   // pop_back used to subtract the value from the vector 

    //vector <int> nums = {4,3,6,8,5,9};
    // cout << "before subtracting :"<< endl; 
    // for (int i = 0 ; i < nums.size();i ++)
    // {
    //     cout << nums[i]<< " ";
    // }
    // cout << " after subtracting value from the end of the vector..."<< endl;
    // nums.pop_back ();   // no value will be given  
    // nums.pop_back(); // if it use two times , two values will be subtracted 
    // for (int i = 0 ; i < nums.size();i ++)
    // {
    //     cout << nums[i]<< " ";
    // }
    return 0 ; 
}