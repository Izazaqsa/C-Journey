#include <iostream>
#include <fstream> // library for creating , writing , and reading the file 

using namespace std ;

int main (){
    ofstream myfile("C:\\Users\\rtx rtx\\Desktop\\Data.text"); // ofstream :- for creating file 
    myfile << "the file will carry my data "<< endl; // will be stored in the file that are created 
    myfile << "Hi I am Aizaz Aqsa from dir upper "<< endl;
    cout <<"file are successfully created  "; // the statement written in the cout will be print on the consle .
    myfile.close ();
    return 0 ;
}