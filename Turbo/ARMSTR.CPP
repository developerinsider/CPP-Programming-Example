#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    long number, sum = 0;
    int digits = 0;

    cout << "Enter a number: ";
    cin >> number;

    for (long rest = number; rest > 0; rest /= 10)
    {
        digits++;
    }

    for (rest = number; rest > 0; rest /= 10)
    {
        long power = 1;
        for (int i = 0; i < digits; i++)
        {
            power *= rest % 10;
        }
        sum += power;
    }

    if (sum == number)
    {
        cout << number << " is an Armstrong number." << endl;
    }
    else
    {
        cout << number << " is not an Armstrong number.";
        cout << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number: 153
153 is an Armstrong number.

Run 2
Enter a number: 9474
9474 is an Armstrong number.

Run 3
Enter a number: 200
200 is not an Armstrong number.
*/
