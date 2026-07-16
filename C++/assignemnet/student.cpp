#include <iostream>
using namespace std ;

int marks ;
 
class student {
    public :

    void grade()
    {
        cout << "enter marks : ";
        cin >> marks ;
    if (marks >= 90 )
    {
        cout << "the student has grade A "<< endl; 
    }
    else if (marks >= 70 && marks < 90 )
    {
        cout << "the student has grade B "<< endl; 
    }
    else if ( marks >= 50 && marks < 70 )
    {
        cout << "the student has grade C" << endl;
    }
    else if (marks < 50 )
    {
        cout << "the sutdent has been failed "<< endl; 
    }
    }
} ;

int main (){
    student s1 ;
    s1.grade ();
    return 0 ; 
}