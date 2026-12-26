#include <iostream.h>
#include <stdlib.h>
#include <conio.h>

int main()
{
    clrscr();
    int size;

    cout << "How many rows to the middle? ";
    cin >> size;

    for (int row = 1 - size; row <= size - 1; row++)
    {
        int spaces = abs(row);
        int stars = 2 * (size - spaces) - 1;

        for (int i = 0; i < spaces; i++)
        {
            cout << " ";
        }
        for (int j = 0; j < stars; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    getch();
    return 0;
}

/*
Output

How many rows to the middle? 4
   *
  ***
 *****
*******
 *****
  ***
   *
*/
