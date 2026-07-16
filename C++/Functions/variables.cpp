#include <iostream>
using namespace std;
void myfunction();

int i=5;
int main (){
    int j=4;
    int k=j+3;
    cout << "j="<< j << endl;
    cout << "k ="<< k << endl;
    void myfunction();
    cout << "i ="<< i << endl;
    return 0;
}
void myfunction ()
{
    int l;
    l= i++;
    cout << "l="<< l<< endl;
}