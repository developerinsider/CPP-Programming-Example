#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int low = 1, high = 100, steps = 0;
    char answer = ' ';

    cout << "Think of a number from 1 to 100." << endl;
    cout << "h = higher, l = lower, c = correct" << endl;

    while (answer != 'c' && low <= high)
    {
        int guess = (low + high) / 2;
        steps++;

        cout << "Is it " << guess << "? ";
        cin >> answer;

        if (answer == 'h')
        {
            low = guess + 1;
        }
        else if (answer == 'l')
        {
            high = guess - 1;
        }
    }

    if (answer == 'c')
    {
        cout << "Found in " << steps << " steps!" << endl;
    }
    else
    {
        cout << "One of your answers was wrong." << endl;
    }
    getch();
    return 0;
}

/*
Output

Think of a number from 1 to 100.
h = higher, l = lower, c = correct
Is it 50? h
Is it 75? l
Is it 62? h
Is it 68? l
Is it 65? l
Is it 63? c
Found in 6 steps!
*/
