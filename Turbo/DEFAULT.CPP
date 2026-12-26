#include <iostream.h>
#include <conio.h>

void line(char sign = '-', int length = 20)
{
    for (int i = 0; i < length; i++)
    {
        cout << sign;
    }
    cout << endl;
}

int main()
{
    clrscr();
    line();
    line('*');
    line('=', 30);
    getch();
    return 0;
}

/*
Output

--------------------
********************
==============================
*/
