#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int numbers[] = {3, 8, 15, 21, 34, 47, 56, 72};
    int low = 0, high = 7, wanted, steps = 0;

    cout << "Which number? ";
    cin >> wanted;

    while (low <= high)
    {
        int middle = low + (high - low) / 2;
        steps++;

        if (numbers[middle] == wanted)
        {
            cout << "Found at index " << middle;
            cout << " after " << steps << " steps." << endl;
            getch();
            return 0;
        }
        if (numbers[middle] < wanted)
        {
            low = middle + 1;
        }
        else
        {
            high = middle - 1;
        }
    }

    cout << "Not found after " << steps << " steps." << endl;
    getch();
    return 0;
}

/*
Output

Run 1
Which number? 47
Found at index 5 after 2 steps.

Run 2
Which number? 20
Not found after 3 steps.
*/
