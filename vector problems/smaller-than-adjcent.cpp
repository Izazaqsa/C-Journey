#include <iostream>
#include <vector> 
#include <algorithm>
using namespace std ;

int main (){
    vector <int> vec ={1,2,5,0,3,1,7};
    for (int x : vec)
    {
        cout << x <<" ";
    }
    cout << endl;
    // cout << "after sorting : "<< endl;    sorting are not required here beause
    // sort(vec.begin(),vec.end());        after the sorting the condition are 
    // for (int i = 0 ; i < vec.size(); i ++)   going to be automatically false . 
    // {
    //     cout << vec[i] << " ";
    // }
    // vector <int> temp ;
    cout << "\nnow checking for adjacent smaller : "<< endl; 
    for (int i = 1  ;  i < vec.size()-1; i ++)
    {
        if(vec[i]<vec[i-1]&& vec[i]<vec[i +1])
        {
            cout << vec[ i]<< " ";
        }
    }
//     for (int n : temp )
//     {
//         cout << n << " ";
//     }
    return 0 ; 
}