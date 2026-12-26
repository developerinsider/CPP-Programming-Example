#include <iostream.h>
#include <iomanip.h>
#include <conio.h>

int main()
{
    clrscr();
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int b[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int result[2][2];

    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 2; col++)
        {
            result[row][col] = 0;
            for (int i = 0; i < 3; i++)
            {
                result[row][col] += a[row][i] * b[i][col];
            }
        }
    }

    cout << "a x b =" << endl;
    for (int r = 0; r < 2; r++)
    {
        for (int c = 0; c < 2; c++)
        {
            cout << setw(6) << result[r][c];
        }
        cout << endl;
    }
    getch();
    return 0;
}

/*
Output

a x b =
    58    64
   139   154
*/
