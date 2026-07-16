#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    ifstream myfile("C:\\Users\\rtx rtx\\Desktop\\Data.text");
    if (!myfile)
    {
        cout << "unable to open the file ";
        return 1;
    }
    string lines ;
    

    while (!myfile.eof () )
    {
        getline(myfile , lines);
        cout << lines << endl;
    }
    myfile.close();

    return 0 ;
}