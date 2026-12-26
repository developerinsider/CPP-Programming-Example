#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    cout << "Forwards: ";
    for (int i = 1; i <= 10; i++)
    {
        cout << i << " ";
    }

    cout << endl << "Backwards: ";
    for (i = 10; i >= 1; i--)
    {
        cout << i << " ";
    }
    cout << endl;
    getch();
    return 0;
}

/*
Output

Forwards: 1 2 3 4 5 6 7 8 9 10
Backwards: 10 9 8 7 6 5 4 3 2 1
*/
