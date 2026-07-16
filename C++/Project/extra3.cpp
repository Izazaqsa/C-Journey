#include <iostream>
#include <fstream>
#include <string>
using namespace std ;

void manager ();
void customer ();

int main()
{
    int option ; 
    cout <<"Hi Welcome here Sir "<< endl; 
    cout << "We are really feeling honoured and jubilant " << endl;
    cout << endl; 
    cout << "\n\t <1> Manager Portal \t <2> Customer Portal \t <3> Exit option \n\n";
    do 
    {
        cout << "enter the option : "; 
        cin >> option ;
    if (option == 1)
    {
        manager ();
        break ; 
    }
    else if (option == 2)
    {
        customer ();
        break ;
    }
    else if (option == 3)
    {
        exit (0);
    }
    }
    while (true); 
}