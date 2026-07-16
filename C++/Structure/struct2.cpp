#include <iostream>
using namespace std ;

int main (){
    struct {
        string club_name ;
        int date;
        string short_form;
    }myclub1, myclub2;

    myclub1.club_name= "Barcelona";
    myclub1.date = 1889;
    myclub1.short_form = "FCB";

    myclub2.club_name= "Man city";
    myclub2.date= 1900;
    myclub2.short_form = "MAN";

    cout << myclub1.club_name << " "<< myclub1.date<< " "<< myclub1.short_form<< endl;
    cout << endl;
    cout << myclub2.club_name<< " "<< myclub2.date << " "<< myclub2.short_form;

    return 0;
}