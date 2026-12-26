#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int rows;

    cout << "How many rows? ";
    cin >> rows;

    for (int row = 1; row <= rows; row++)
    {
        for (int space = row; space < rows; space++)
        {
            cout << " ";
        }
        for (int star = 1; star <= 2 * row - 1; star++)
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

How many rows? 5
    *
   ***
  *****
 *******
*********
*/
