#include <iostream>
#include <string>
using namespace std ;

class square {
   private :
   int a ;
   int area ;

   public :
   void sidelength (int length)
   {
    length = a ;
    area = a*a;
   }
   friend void printarea (square sq)
   {
    cout << "the area of the square is = "<< sq.area << endl ;
   }
} ;

int main (){
    square sq ; 
    sq.sidelength  (5);
    printarea (sq);
    return 0;
}