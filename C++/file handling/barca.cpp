#include <iostream>
#include <fstream>
using namespace std ;

int main (){
    ifstream file ("C:\\Users\\rtx rtx\\Desktop\\ FCB.text");
    if (!file)
    {
        cout << "cant be accessed "<< endl;
        return 1;
    }
    string data ;
    while (!file . eof ())
    {
        getline (file , data );
        cout << data << endl;
    }
    file.close ();
    return 0;
}