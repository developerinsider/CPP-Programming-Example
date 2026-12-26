#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    long number, reversed = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number != 0)
    {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }

    cout << "Reversed: " << reversed << endl;
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: 12345
Reversed: 54321

Run 2
Enter a number: 700
Reversed: 7
*/
