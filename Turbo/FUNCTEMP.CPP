#include <iostream.h>
#include <conio.h>

template <class T>
T largest(T a, T b)
{
    if (a > b)
    {
        return a;
    }
    return b;
}

int main()
{
    clrscr();
    cout << "int: " << largest(3, 9) << endl;
    cout << "double: " << largest(2.5, 1.75) << endl;
    cout << "char: " << largest('k', 'b') << endl;
    getch();
    return 0;
}

/*
Output

int: 9
double: 2.5
char: k
*/
