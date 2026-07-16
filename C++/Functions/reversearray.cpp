#include <iostream>
using namespace std ;

int main  (){
    int pen[4]={3,4,5,7};
    int point[4]={0};
    int s1 = 3;
    int s2 = 0;
    while (s2 < 4)
    {
        point[s2] = pen[s1];
        s2++; // s2 = s2 + 1;
        s1--;
    }

    for(int e : pen)
    {
        cout << e << endl;
    }

    cout << "\nReverserd array\n";
    for(int e : point)
    {
        cout << e << endl;
    }
    
    return 0;
}
    