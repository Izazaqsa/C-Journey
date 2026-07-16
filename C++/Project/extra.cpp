#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    int onesitter, twositter, master = 0;
    string data; // Use string to store each line
    fstream rooms("rooms.txt", ios::in);

    while (getline(rooms, data)) { // Use getline correctly
        cout << data << endl; // Output the data followed by a newline
    }

    rooms.close(); // Close the file

    return 0;
}