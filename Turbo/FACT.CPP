#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int number;
    long result = 1;

    cout << "Enter a number from 0 to 12: ";
    cin >> number;

    for (int i = 2; i <= number; i++)
    {
        result *= i;
    }

    cout << number << "! = " << result << endl;
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number from 0 to 12: 5
5! = 120

Run 2
Enter a number from 0 to 12: 12
12! = 479001600
*/
