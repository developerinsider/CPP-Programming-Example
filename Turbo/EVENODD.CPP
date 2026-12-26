#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0)
    {
        cout << number << " is even." << endl;
    }
    else
    {
        cout << number << " is odd." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: 7
7 is odd.

Run 2
Enter a number: 24
24 is even.
*/
