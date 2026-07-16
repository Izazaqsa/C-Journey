#include <iostream>
using namespace std ;

int main (){
    int total_marks = 100;
    int obtained_marks ;
    cout << "enter the marks of student : ";
    cin >> obtained_marks ;
    if (obtained_marks >= 90 )
    {
        cout << "the student has grade A "<< endl; 
    }
    else if (obtained_marks >= 70 && obtained_marks < 90 )
    {
        cout << "the student has grade B "<< endl; 
    }
    else if ( obtained_marks >= 50 && obtained_marks < 70 )
    {
        cout << "the student has grade C" << endl;
    }
    else if (obtained_marks < 50 )
    {
        cout << "the sutdent has been failed "<< endl; 
    }
    return 0 ;
} 