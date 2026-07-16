#include <iostream>
using namespace std;

void print_array(int player[] , int s)
{
    for (int i = 0; i < s; i++)
    {
        cout << player[i] <<" ";
    }
        cout << "\nAddress of player"<<player;
        
}

int main()
{
    int pen[4] = {4, 101, 78, 99};
    int max=pen [0];
    
  /*  for (int i = 0; i < 4; i++)
    {
        if (max >= pen[i])
        {
            max = pen[i];
        }
    }
    cout << max;*/

    print_array(pen,4);
    cout << "\n\n Pen address: "<<pen;
    return 0;
}
