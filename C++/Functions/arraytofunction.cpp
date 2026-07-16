#include <iostream>
using namespace std ;

void players(int player [], int n)
{
    for (int i ; i< n ; i ++ )
    {
        cout << player[i] << endl ;
    }
}
int main (){
    int pen [5]= {5,7,8,3,9};
    cout << " the elments of the aray is :"<< endl ;
    players (pen , 5);
    return 0;
}