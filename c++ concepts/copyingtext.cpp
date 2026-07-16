#include <iostream>
#include <fstream>
#include <string>
using namespace std ;

int main (){
    string line ;
    ifstream infile ("data.txt");
    ofstream outfile ("code.txt" , ios :: app); 

    if (infile && outfile .is_open ())
    {
        while (getline (infile , line ))
        {
            outfile << line ;
        }
        infile .close ();
        outfile .close ();
        cout << "file copied succesfully "<< endl;
    }
    else 
    {
        cout << "failed to copy "<< endl;
    }
    return 0 ;
}

// copying the text from one file to another file 
// different file name should be used .