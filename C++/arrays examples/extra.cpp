#include <iostream>
using namespace std;

int main() {
    // Initialize a 2D array with 3 rows and 4 columns
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    // Pointer to the first element of the 2D array
    int *p = &arr[0][0];

    // Loop through each element of the 2D array using pointer arithmetic
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << *(p + i * 4 + j) << " ";
        }
        cout << endl;
    }

    return 0;
}