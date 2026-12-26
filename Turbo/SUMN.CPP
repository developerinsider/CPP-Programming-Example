#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int last;
    long sum = 0;

    cout << "Add all numbers from 1 to: ";
    cin >> last;

    for (int i = 1; i <= last; i++)
    {
        sum += i;
    }

    cout << "The sum is " << sum << "." << endl;
    getch();
    return 0;
}

/*
Output

Add all numbers from 1 to: 100
The sum is 5050.
*/
