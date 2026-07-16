#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    string data ;
    ofstream infile ("data.txt");
    infile << "this is aizaz aqsa from upper dir"<< endl;
    infile << "i am studying software engeneering in awkum "<< endl;
    infile .close ();
    ifstream outfile ("data.txt");
    while (getline (outfile,data)) //   use this in place of eof function to avoid the
    {                             // printing of last empty line .
        //getline (outfile , data );
        cout << data << endl;
    }
    outfile.close();
    return 0 ;
}

// if you give a same name to the object of the ofstream class like myfile two times
// then it will give you an  error because of the ambiguvity and confusion for the 
// compiler 
// thats why i keep the name infile and outfile different 