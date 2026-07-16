#include <iostream>
using namespace std ;

class natural_numbers {
    public : 
    int sum  = 0 ; 
    natural_numbers ()
    {
        for (int i = 1 ; i <=7 ; i ++)
        {
            cout << i << " ";
        }
        cout << endl; 
    }
    int display ()
    {
        for (int i = 1 ; i <=7 ; i ++)
        {
            sum = sum + i ; 
        }
        return sum ;
        cout << endl; 
    }
};
int main (){
    natural_numbers ob ; 
    cout << ob.display ();
    return 0 ; 
}