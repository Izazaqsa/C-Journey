#include <iostream>
using namespace std;
int main (){
      int i,j,k ; 
    i=j=k= 19; //assigning same value to different variable.
    cout << i << "\n";
    cout << j << "\n";
    cout << k << "\n";
     
    // ARTHEMTIC OPERATION 
    // ( Addition ):-
    int x = 19 ;
    int y = 30 ;
    int z = x+y ;
    cout<< z << "\n";
    // subtraction :- 
    int X = 30 ;
    int Y = 36 ;
    int Z = X+Y ;
    cout << Z << "\n";
    // Multiplication :-
    int d= 5 ;
    int g =6 ;
    int h = g*d ;
    cout <<h <<  "\n";
    // Division :-
    int s= 58; 
    int l=2;
    int m= s/l;
    cout << m<< "\n";
     //unary operators
    int A= 19;
    int B= 4;
    cout<< A%B <<"\n";

    //Rational Operators 
    int D=7;
    int E=9;
    cout<< "D==E"<<(D==E) << "\n";
    cout<< "D>E"<< (D>E)<<"\n";
    cout << "D<E"<<(D<E)<<"\n";
    int a,b,c;
    a=9;
    b=8;
    c=0;
    cout<< "a and b"<< (a&&b)<< "\n"; //(log)icla AND) showing true when both the variable have non zero values .
    cout<< "a and b"<< (a||b)<< "\n"; // giving the answer true if either both or one of the operand are nonn zero.
    cout<< "!b"<< (!b)<<"\n";//showing the result true if the operands are zero or flase and vice vesa.
    cout<<"c is" << (!c)<<"\n";
    int v=0 ;
    int u=7;
    cout << "v and u "<<(v && u)<<"\n";
    int p=5;
    cout<< p << "\n";
    p++;
    cout<< "p="<< p << "\n";
    p--;
    cout<< "p="<< p <<"\n";
        return 0;
}