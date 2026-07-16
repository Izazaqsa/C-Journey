#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    ofstream file ("C:\\Users\\rtx rtx\\Desktop\\ FCB.text",ios :: app);
    cout << "file are successfully created"<< endl;
    file << "Its all about barcelona "<< endl;
    file << "the love of life"<< endl;
    file << "visca el barca"<< endl;
    file << "mes que un club"<< endl;
    file << "barca till end "<< endl;
    file << "one life , one love , one club "<< endl;
    file << "i am glad to have barca in my life "<< endl;
    file << "thank you for everything "<< endl;
    file << "simpre barca "<< endl;
    file.close();
    return 0;
}