#include <iostream>
#include <vector>
using namespace std ;

int main (){
    // // it is static method of initializing the value ...
    // vector <int> arr[3]; // array of vector ....
    // // initializing an array ....
    // arr[0].push_back(10);    // vector contain in index 0  of an array
    // arr[0].push_back(12);    // are having the values ...
    // arr[0].push_back(20);
    // arr[1].push_back(14);
    // arr[1].push_back(11);
    // arr[2].push_back(16);
    // arr[2].push_back(30);
    // // printing the values using the loops ...

    // for (int i ; i < 3 ; i ++)
    // {
    //     for (int j= 0 ; j < arr[i].size(); j ++ )
    //     {
    //         cout << arr[i][j]<< " ";
    //     }
    //     cout << endl; 
    // }
    
    int size ; 
    cout << "initializing an array ... \n \n";
    cout << "enter the size of an array : ";
    cin >> size ; 
    vector <int > arr[size];
    for (int i = 0 ; i < size ; i ++)
    {
        int n ; 
        cout << "\nenter the size of a vector : ";
        cin >> n ;
        cout << "the vector "<< i +1 << " is contain of "<< n << " elments "<<endl; 
        cout << "\nenter the values in vector : "<< endl; 
        for (int j = 0 ; j < n ; j ++)
        {
            int values ;
            cin>> values ;
            arr[i].push_back(values);
        }
    }
    
    for (int i ; i < size ; i ++)
    {
        cout << "\nthe elemets of vector "<< i +1<< " are : " << endl; 
        for (int j= 0 ; j < arr[i].size(); j ++ )
        {
            cout << arr[i][j]<< " ";
        }
        cout << endl; 
    }
    return 0 ;
}