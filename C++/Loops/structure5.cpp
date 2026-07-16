#include <iostream>
#include <conio.h>

using namespace std;

int main()
{ 
    int i, j, k;
    int rows = 10;
    for (i = 1; i <= 10; i++) // this loop is for number of lines
    {
        if (i == 1 || i == 10)
        {
            for (j = 0; j < 10; j++)
            {
                cout << "*";
            }
            cout << endl;
        }
        else
        {
            for (k = 1; k <= 10; k++)
            {
                if (k == 1 || k == 10)
                {
                    cout <<"*";
                }
                else{
                cout << " ";
                }
            }
            cout << endl;
        }
    }
     return 0;
}