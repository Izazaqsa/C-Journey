#include <iostream>
#include <fstream>
using namespace  std ;

int main (){
    int pswrd , code ;
    int limit = 3 ;
    char choice ;
    ifstream myfile ("code.txt");
    myfile >> code ;
    do 
    {
    cout << "enter a password : "<< endl; 
    cin >> pswrd ;

    if (pswrd == code )
    {
        cout << "Welcome to the system "<< endl;
    }
    else 
    {
        cout << "wrong passward "<< endl << "try again "<< endl;
        limit -- ;
    }
    }
    while (limit !=0);
    
    if  (limit == 0 )
    {
        cout << "tries completed"<< endl;
    }
    return 0 ; 
}