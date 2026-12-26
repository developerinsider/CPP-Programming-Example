#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int year;

    cout << "Enter a year: ";
    cin >> year;

    int leap = (year % 4 == 0 && year % 100 != 0)
        || year % 400 == 0;

    if (leap)
    {
        cout << year << " is a leap year." << endl;
    }
    else
    {
        cout << year << " is not a leap year." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a year: 2024
2024 is a leap year.

Run 2
Enter a year: 1900
1900 is not a leap year.
*/
