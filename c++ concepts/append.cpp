#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    string data ;
    ofstream infile ("data.txt" ,ios :: app);
    infile << "i did my fsc from peshawar "<< endl;
    infile << "and did my matric from upper dir "<< endl;
    infile.close ();
    
    ifstream outfile ("data.txt");
    while (getline (outfile , data))
    {
        cout << data << endl; 
    }
    outfile.close ();
    return 0 ;
}

// ios::app :- it used when you want to add something more to the data and want to 
// remian the past as well so then ios :: app is use for it . 