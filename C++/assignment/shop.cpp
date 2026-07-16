#include <iostream>
using namespace std ;

class shop {
    public :
    string name  ;
    int date ;
    string month ; 
    int price ;
    string type ;
    int day_amount ;

    void details ()
    {
        cout << "enter the following information \n\n";
        cout << "Movie Name :-  ";
        getline (cin , name);
        cout << "\nRelease Date :-  ";
        cin >> date ; 
        cout << "month name :-   ";
        cin >> month ; 
        cout << "\nRental price per day :-  ";
        cin >> price ;
        cout << "\nMovie Type :-  ";
        cin >> type ;
        cout << "\nDays you want to rent :-  ";
        cin >> day_amount ; 
    }

    void print_details ()
    {
        cout << endl<< endl; 
        cout << "Movie Name : "<< name << endl; 
        cout << "Release Date : "<< date << " "<< month << endl; 
        cout << "Rental Price per day : "<< price << endl; 
        cout << "Movie Type : "<< type << endl; 
        cout << "Days you want to rent : "<< day_amount << endl; 
    }

    void membership ()
    {
        char op ;
        int total_amount ;
        cout << "\n\nChecking for membership \n";
        cout << "Do you have a membership card ?\n";
        cout << "enter ( y/n ) :  ";
        cin >> op ;
        if (op =='y')
        {
            total_amount = (price * day_amount) * 25 / 100 ;
            cout << "the amount of bill is =  " << total_amount ;
        }
        else if (op =='n')
        {
            total_amount = price * day_amount ;
            cout << "the amount of bill is =  " << total_amount;
        }
    }
};

int main (){
    shop customer1;
    customer1.details ();
    customer1.print_details ();
    customer1.membership ();
}