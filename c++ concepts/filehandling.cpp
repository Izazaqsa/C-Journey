#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    string line ;
    ifstream myfile ("data.txt");
    if (! myfile)
    {
        cout << "error"<< endl;
        return 1 ;
    }

    while (!myfile.eof())
    {
        getline (myfile , line);
        cout <<line << endl;
    }
    return 0 ;
}