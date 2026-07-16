#include <iostream>
#include <fstream>
#include <cstdlib> // header file for cleaning the console
#include <string>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;

// fuction prototypes :-
inline void title(string t);
void manager();
void staff();
void rooms();
void order_history();
void customer();
void add_member();
void customer_detail ();

struct
{
    string name;
    string address;
    int ID;
    int Cell_NO;
    int DOB;
} staf;

struct
{
    string name;
    int ID;
    string Address;
    int Cell_No;
} Customer ;

int main()
{

    title("WELCOME TO Maa's Maigic RESTAURANT");
    int option ; 
    cout << "Hi Welcome here Sir" << endl;
    cout << "We are really feeling honoured and jubilant " << endl;
    cout << endl; 
    cout << "\n\t <1> Manager Portal \t <2> Customer Portal \t <3> Exit option \n\n";
    do 
    {
        cout << "Enter the options : ";
        cin >> option ;
    if (option == 1)
    {
        manager ();
        break ;
    }
    else if (option == 2)
    {
        customer();
        break ;
    }
    else if (option == 3)
    {
        break ;
    }
    }
    while (true);
}

inline void title(string t)
{
    cout << "\n\t ||********************************************|| \t" << endl;
    cout << "\t\t" << t << "\t\t" << endl;
    cout << "\n\t ||********************************************|| \t" << endl;
}

void manager()
{
    system("cls");
    title("MANAGER PORTAL");
    cout << "\t <1> staff mangement \t <2> Order History \t <3> Exit \n";
    int option;
    cout << endl;
    do
    { 
        cout << "for further operation enter the options : ";
        cin >> option ;
        if (option == 1)
        {
            staff();
            break;
        }
        else if (option == 2)
        {
            order_history();
            break;
        }
        else if (option == 3)
        {
            break ;
        }
    } while (option != 0);
}

void staff()
{
    system("cls");
    title("Welcome to Staff Portal");

    int option;
    cout << "\t <1> Staff detail \t<2> Add new member \t <3> select option 3 option to eixt \n\n";
    cout << "Enter any option : ";
    cin >> option;
    do
    {
        if (option == 1)
        {
            fstream view_detail("G:\\Programming\\C++\\Project staff detail.text", ios ::in);
            string data;
            while (!view_detail.eof())
            {
                getline(view_detail, data);
                cout << data;
            }
            view_detail.close();
            cout << "\n \n chose the key 'E' to exit :";
            cin >> option;
            if (option == 'E')
            {
                break ;
            }
        }
        if (option == 2)
        {
            add_member();
            break;
        }
        else if (option == 3)
        {
            break ;
        }
    } while (option != 0);
}
void add_member()
{
    system("cls");
    title("Member Addition");
    cout << "The portal for adding new members"<< endl << endl; // changes 
    fstream New_member("New Members", ios ::out | ios ::app);
    do
    {
        cout << "the following detail  are required for adding the new member to the satff.\n" << endl;
        cout << "\t Name of the staff : " << endl;
        cin >> staf.name;
        cout << "\n\t Address of " << staf.name << endl;
        cin >> staf.address;
        cout << "\n\t ID card number of " << staf.name << endl;
        cin >> staf.ID;
        cout << "\n\t Cell Phone number of " << staf.name << endl;
        cin >> staf.Cell_NO;
        cout << "\n\t Birth date of " << staf.name << endl;
        cin >> staf.DOB;

        do
        {
            char ch;
            cout << "Do you want to save the file or not?" << endl;
            cout << "click Yes or No (y/n )";
            cin >> ch;
            if (ch == 'y')
            {
                New_member << endl;
                New_member << staf.name << "\t" << staf.address << "\t" << staf.ID;
                New_member << "\t" << staf.Cell_NO << "\t" << staf.DOB << endl;
                New_member.close();
                cout << "file are saved successfully" << endl;
                break ;
            }
            else if (ch == 'n')
            { // break
                cout << "Failed to save " << endl;
                break ;
            }
        } while (true);
    } while (true); // change 
}
void rooms()
{
    system("cls");
    title("Rooms Management");
    int option;
    cout << "\t <1> One sitter \t <2> Two sitter \t <3> Three sitter " << endl;
    cout << endl;
    cout << "Enter the option : ";
    cin >> option;
    fstream Rooms("Rooms management.text ", ios ::out);
    do
    {
        if (option == 1)
        {
            cout << "Give him/her the one sitter room " << endl;
            break;
        }
        else if (option == 2)
        {
            cout << "give him/ her the two sitter room " << endl;
            break;
        }
        else if (option == 3)
        {//data detail
            cout << "Give him/ her the three sitter room" << endl;
            break;
        }
        else
        {
            cout << "no further options" << endl;
        }
    } while (option != 0);
    Rooms.close();
    cout << "The file is saved sucessfully " << endl;
}

void order_history()
{
    system("cls");
    title("ORDER HISTORY");
    int option;
    string data;
    char op;
    cout << "\n\n \t <1> History \t <2> Delete history <3> Go back \n";
    cin >> option;
    if (option == 1)
    {
        fstream History_detail("History .text", ios ::in);
        History_detail.seekg(0, ios ::beg); // move the get function to the desire location 
        while (History_detail.eof())
        {
            getline(History_detail, data);
            cout << data << endl;
        }
        History_detail.close();
        cout << "press the  key E to exit ";
        cin >> op;
        if (op == 'E')
        {
            exit (0);
        }
    }
}

void customer ()
{
    system ("cls");
    title ("CUSTOMER MANAGEMENT PORTAL");
    int option ;
    cout << "\n\t <1> Rooms <2> Customer detail \t <3> exit option \t \n";
    do 
    {
        cout << "\nfor further operation choose the options again : ";
        cin >> option ;
    if (option == 1)
    {
        rooms ();
        break ;
    }
    else if (option == 2)
    {
        customer_detail ();
        break ;
    }
    else if (option == 3)
    {
        break ;
    }
    }
    while (true);
}

void customer_detail ()
{
    cout << "\n \t The following detail are required :- \n\n";
    char option ;
    fstream data ("customer.txt", ios :: out );
    do 
    {
        cout << "\n\tName of the Customer\n";
        cin >> Customer.name;
        cout << "\n\t ID of the "<< Customer.name << endl;
        cin >> Customer.ID ;
        cout << "\n\t Address of the "<< Customer.name<< endl; 
        cin >> Customer.Address;
        cout << "\n\t Cell  NO of the "<< Customer.name << endl;
        cin >> Customer.Cell_No ;

        cout << "if you want to save the inofrmation ";
        cout << "click (y/n) \n\n";
        cin >> option ;
        
        do 
        {
            if (option == 'y')
            {
                data << endl;
                data << Customer.name<< "\t"<< Customer.ID <<"\t"<< Customer.Address<< "\t"<< Customer.Cell_No << "\n\n";
                data.close ();
                cout <<"file saved successfully";
                break ;
            }
            else if (option == 'n')
            {
                cout << "file failed to save ";
                break ;
            }
        }
        while (true);
    }
    while (true);
}