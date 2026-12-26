#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    double number;

    cout << "Enter a number: ";
    cin >> number;

    if (number > 0)
    {
        cout << number << " is positive." << endl;
    }
    else if (number < 0)
    {
        cout << number << " is negative." << endl;
    }
    else
    {
        cout << "The number is zero." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: -12
-12 is negative.

Run 2
Enter a number: 0
The number is zero.
*/
