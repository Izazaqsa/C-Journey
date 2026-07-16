#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main (){
    int option;
    cout << "Enter any option :";
    cin >> option;
    cout << endl
         << endl;
    do
    {
        system("cls");
        cout << "\t <1> Rooms mangement  \t <2> staff mangement \t <3> Order History ";
        cout << endl;
        cout << "Enter the key 4 to exit \n ";
        if (option == 1)
        {
            cout << "rooms  mangement";
            break;
        }
        else if (option == 2)
        {
            cout << "staff management";
            break;
        }
        else if (option == 3)
        {
            cout << "order history";
            break;
        }
        else if (option == 4)
        {
            break ;
        }
    } while (option != 0);

}