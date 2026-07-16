// Hameed's code 
#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    string pswd, n;
    char choice;
    int count = 3; // counter limit 3

    // reading from file
    ifstream myfile("password.txt");
    myfile >> n;

    do
    {
        cout << "Enter your password: ";
        cin >> pswd;
        if (pswd == n)
        {
            cout << "Welcome to the system" << endl;
            break;
        }
        else
        {
            cout << "Wrong password" << endl;
            count--;
            cout << "Do you want to try again? (y/n): ";
            cin >> choice;
        }

    } while (choice == 'y' && count != 0);

    myfile.close();

    return 0;
}