#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int marks = 455, subjects = 8;
    double price = 99.99;
    char letter = 'A';

    cout << "int / int: " << marks / subjects << endl;
    cout << "double / int: "
         << (double)marks / subjects << endl;

    // The part behind the point is cut off, not rounded
    cout << "99.99 as int: " << (int)price << endl;
    cout << "Rounded: " << (int)(price + 0.5) << endl;

    cout << "A as int: " << (int)letter << endl;
    cout << "66 as char: " << (char)66 << endl;

    // Here C++ casts by itself
    double half = 7 / 2;
    cout << "double half = 7 / 2: " << half << endl;
    half = 7 / 2.0;
    cout << "half = 7 / 2.0: " << half << endl;
    getch();
    return 0;
}

/*
Output

int / int: 56
double / int: 56.875
99.99 as int: 99
Rounded: 100
A as int: 65
66 as char: B
double half = 7 / 2: 3
half = 7 / 2.0: 3.5
*/
