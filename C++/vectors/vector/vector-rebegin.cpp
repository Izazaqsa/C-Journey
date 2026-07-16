#include <iostream>
#include <vector>
using namespace std;

int  main (){
    //the rbegin operator print the vector in reverse manner :

    vector <int> nums ={3,4,5,6,7,4,5,9,7};
    // vector <int>:: reverse_iterator rit ;
    // cout << "enter the vector elments : "<< endl; 
    // for (rit = nums.rbegin ();rit != nums.rend(); rit ++)
    // {
    //     cin >> *rit ;
    // }
    cout << "before the resizing the vector "<<endl; 
    for (int i = 0 ; i < nums.size(); i ++ )
    {
        cout << nums [i]<< " ";
    }
    cout << "\nvector after the resizing it "<<endl ;
    nums.resize (5);
    for (int i = 0 ; i < nums.size(); i ++ )
    {
        cout << nums [i]<< " ";
    }
    return 0 ;
}