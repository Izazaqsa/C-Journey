#include <iostream>
#include <fstream>
#include <string>
using namespace std ;

int main (){
    string line ;
    int count = 0 ;
    ifstream myfile ("data.txt");
    if (myfile . is_open ())
    {
        while (getline (myfile,line))
        {
        count ++;
        }
        myfile .close ();
        cout << "the number of lines consist in a file is "<< line << endl;
    }

    else 
    {
        cout << "file is not opening"<< endl;
    }
    return 0 ;
}