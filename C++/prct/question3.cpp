#include <iostream>
using namespace std ;

class shap {
    public :
    float radius , base , height = 0 ;

    void calculateArea ()
    {
        float area ; 
        const float pi = 3.14 ;
        cout << "For the circle ... "<< endl << endl;
        cout << "enter value of radius : ";
        cin >> radius ;
        area = pi * radius * radius;
        cout << "area of the circle = "<< area <<endl << endl; 
    }

    int calculateArea (int length , int width)
    {
        int area ; 
        cout << "for rectangle ... "<< endl; 
        //cout << "enter the values of the length and width : "<< endl; 
        //cin >> length >> width ;
        area = length * width ;
        cout << "the area of the rectangle = ";
        return area ;
    }

    void calculateArea (float x )
    {
        float  area ; 
        cout << "\n\nfor traingle ..."<< endl; 
        cout << "enter the values of base and height "<< endl;
        cin >> base  >> height ;
        area = ( base  * height ) / 2 ;
        cout << "the area of the traingle = "<< area << endl; 
    }
};

int main (){
    shap ob1 , ob2 , ob3 ;
    ob1.calculateArea ();
    cout << ob2.calculateArea ( 5,4);
    ob3.calculateArea (1.1);
    return 0 ;
}