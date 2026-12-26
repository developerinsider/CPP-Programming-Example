#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    long number, reversed = 0;

    cout << "Enter a number: ";
    cin >> number;

    for (long rest = number; rest > 0; rest /= 10)
    {
        reversed = reversed * 10 + rest % 10;
    }

    if (number == reversed)
    {
        cout << number << " is a palindrome." << endl;
    }
    else
    {
        cout << number << " is not a palindrome." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: 12321
12321 is a palindrome.

Run 2
Enter a number: 1234
1234 is not a palindrome.
*/
