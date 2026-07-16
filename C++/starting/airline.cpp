#include <iostream>
#include <iomanip>
#include <string.h>
using namespace std;

int main (){
    // constant variables 
    string air_plane_name ("PIA");
    int const seats= 288;
    int const speed = 496;
    int const distance= 522 ;
    int const flight_length= 1498;
    int const cost_per_hour= 4562;
                                
    int cost;
    int passengers;
    float  time_taken;
    cout<< "Your flight will be in the aeroplane name"<< " "<< air_plane_name<< endl;
    cout << "Enter the seats number =" << " "<< seats << endl;
    cout << "enter the number of passengers on the plane =";
    cin>> passengers;
    cout << "\n";
    cout << "The lenght of  the aeroplane is ="<< " "<< flight_length<<endl;
    cout << "the cost charge by the aeroplane by per  hour  ="<< " "<< cost_per_hour<< endl;
    cout << "Enter the cost for each sea="<< " ";
    cin >> cost;
    cout << endl;
    time_taken= speed*distance;
    cout << "the time that the aeroplane will take=" << " ";
    cout << time_taken << "sec"<< endl; 
    cout<< " these are all the detail about the flight"<< endl;
    cout << "THANKS SIR FOR SELECTING OUR AIRLINE"<< endl;
    cout  << " Have a safe journey"<< endl;

    return 0;                               
}