#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int number, bits[32], count = 0;

    cout << "Enter a number: ";
    cin >> number;

    do
    {
        bits[count++] = number % 2;
        number /= 2;
    }
    while (number > 0);

    cout << "As a binary number: ";
    for (int i = count - 1; i >= 0; i--)
    {
        cout << bits[i];
    }
    cout << endl;
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: 13
As a binary number: 1101

Run 2
Enter a number: 0
As a binary number: 0
*/
