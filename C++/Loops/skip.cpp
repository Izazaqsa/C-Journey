#include <iostream>
using namespace std;

int main (){
    int i;
    for (i = 0; i<=20 ;i++)
    {
        if (i==3 || i==11 || i==16)
        {
            continue;
        }
        cout << i << endl;
    }
    return 0;
}