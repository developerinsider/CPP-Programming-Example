#include <iostream.h>
#include <conio.h>

char field[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

void printField()
{
    for (int i = 0; i < 9; i++)
    {
        cout << " " << field[i];
        if (i % 3 == 2)
        {
            cout << endl;
        }
    }
}

int line(int a, int b, int c)
{
    return field[a] == field[b] && field[b] == field[c];
}

int hasWon()
{
    for (int i = 0; i < 3; i++)
    {
        if (line(3 * i, 3 * i + 1, 3 * i + 2)
            || line(i, i + 3, i + 6))
        {
            return 1;
        }
    }
    return line(0, 4, 8) || line(2, 4, 6);
}

int main()
{
    clrscr();
    char player = 'X';
    int moves = 0;

    printField();
    while (moves < 9)
    {
        int place;
        cout << player << ", choose a number: ";
        cin >> place;

        if (place < 1 || place > 9 || field[place - 1] > '9')
        {
            cout << "This place is not free." << endl;
            continue;
        }

        field[place - 1] = player;
        moves++;
        printField();

        if (hasWon())
        {
            cout << player << " wins!" << endl;
            getch();
            return 0;
        }
        player = player == 'X' ? 'O' : 'X';
    }

    cout << "Nobody wins." << endl;
    getch();
    return 0;
}

/*
Output

 1 2 3
 4 5 6
 7 8 9
X, choose a number: 5
 1 2 3
 4 X 6
 7 8 9
O, choose a number: 1
 O 2 3
 4 X 6
 7 8 9
X, choose a number: 3
 O 2 X
 4 X 6
 7 8 9
O, choose a number: 2
 O O X
 4 X 6
 7 8 9
X, choose a number: 7
 O O X
 4 X 6
 X 8 9
X wins!
*/
