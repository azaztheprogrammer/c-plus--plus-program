#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    //! use of special operator (size of)
    int a;
    double b;
    float c;
    char d;
    string name;
    char nam1[20];
    cout << "Size of a = " << sizeof(a) << endl;
    cout << "Size of b = " << sizeof(b) << endl;
    cout << "Size of c = " << sizeof(c) << endl;
    cout << "Size of d = " << sizeof(d) << endl;
    cout << "Size of name = " << sizeof(name) << endl;
    cout << "Size of nam1 = " << sizeof(nam1);

    getch();
}