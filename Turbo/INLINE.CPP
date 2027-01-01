#include <iostream.h>
#include <conio.h>

// A macro only replaces text
#define SQUARE(x) x * x

// An inline function calculates its argument first
inline int square(int x)
{
    return x * x;
}

inline int cube(int x)
{
    return x * square(x);
}

int main()
{
    clrscr();
    int side;

    cout << "Side of the cube: ";
    cin >> side;
    cout << "One face: " << square(side) << endl;
    cout << "All faces: " << 6 * square(side) << endl;
    cout << "Volume: " << cube(side) << endl;

    cout << endl;
    cout << "square(2 + 1) is " << square(2 + 1) << endl;
    cout << "SQUARE(2 + 1) is " << SQUARE(2 + 1) << endl;
    getch();
    return 0;
}

/*
Output

Side of the cube: 4
One face: 16
All faces: 96
Volume: 64

square(2 + 1) is 9
SQUARE(2 + 1) is 5
*/
