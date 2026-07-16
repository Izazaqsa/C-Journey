#include <iostream>
using namespace std ;

int main (){
    char data [100];
    cout << " enter your data : "<< endl;
    cin >> data ;
    cout << "\n your data is : "<< data << endl;
    cout << endl;
    cout << "\n agaiin enter it : "<< endl;
    cin >> data ;
    cout << "\n your data is : "<< data << endl;
    return 0 ;
}

/* the free space in c string represent a termination  
thats why it only show one word . */