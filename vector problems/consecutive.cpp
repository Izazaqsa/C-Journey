#include <iostream>
#include <vector>
#include <algorithm>
using namespace std ;

int main (){
    vector <int> vec (7);
    cout << "enter values : "<< endl; 
       // arrange the elements of the vector in the ascending order.
    for (int i =0 ; i < vec.size(); i ++)
    {
        cin  >> vec[i];
    }
    cout << "printing  the output ...." << endl<< endl;  
    for (int i =0 ; i < vec.size(); i ++)
    {
        cout << vec[i]<< " ";
    }
    
    cout << "\nafter sorting ..."<< endl<< endl; 
    sort (vec.begin(), vec.end()); 
    for (int i =0 ; i < vec.size(); i ++)
    {
        cout << vec[i]<< " ";
    }
    cout << "\nnow checking for consecutive : "<< endl; 
    for (int i = 0 ; i < vec.size ()-1; i ++)
    {
        if (vec[i+1]!= vec[i]+1)
        {
            cout << "it is not consecutive"<< endl; 
        }
        else 
        {
            cout << "it is consecutive"<< endl;
        }
    }
    return 0 ;
    
}