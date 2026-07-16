#include <iostream>
#include <vector>
#include <utility>
using namespace std ;

int main (){
    vector <pair <string,int>> data ;
    int n ;
    cout << "enter the number of students in class ";
    cin >> n;
    cout << "enter the data "<< endl;

    for (int i = 0 ; i<n;i ++)
    {
        string x;
        int y; 
        cout<< "enter the name : ";
        cin.ignore();
        getline (cin , x );
        cout << "enter the age : ";
        cin >> y;
        data.push_back ({x,y});
    }

    for (const auto &z : data )
    {
        cout<< "Name "<< z.first << " :  age " << z.second<< endl;
    }
    return 0;
}
