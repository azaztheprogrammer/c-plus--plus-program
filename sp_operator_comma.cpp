#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    //! use of special operator (comma)
    int a, b, sum;
    sum = (a = 20, b = 30, sum = a + b);
    cout << "sum = " << sum;

    getch();
}