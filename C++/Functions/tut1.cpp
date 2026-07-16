#include <iostream>
using namespace std;

int main()
{
    int size = 0;
    cout << "enter number of subjects : ";
    cin >> size;
    int students[size];
    for (int i = 0; i < size; i++)
    {
        cout << "Subject No" << i + 1 << " Marks: ";
        cin >> students[i];
    }
    for (int e : students) //for each loop
    {
        cout << e << ' ';
    }

    return 0;
}