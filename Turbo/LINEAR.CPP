#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int numbers[] = {4, 19, 7, 23, 11};
    int count = sizeof(numbers) / sizeof(numbers[0]);
    int wanted, place = -1;

    cout << "Which number? ";
    cin >> wanted;

    for (int i = 0; i < count; i++)
    {
        if (numbers[i] == wanted)
        {
            place = i;
            break;
        }
    }

    if (place >= 0)
    {
        cout << "Found at index " << place << "." << endl;
    }
    else
    {
        cout << "Not found." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Which number? 23
Found at index 3.

Run 2
Which number? 8
Not found.
*/
