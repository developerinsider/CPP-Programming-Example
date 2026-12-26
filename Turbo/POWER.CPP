#include <iostream.h>
#include <conio.h>

double power(double base, int exponent)
{
    if (exponent == 0)
    {
        return 1;
    }
    return base * power(base, exponent - 1);
}

int main()
{
    clrscr();
    double base;
    int exponent;

    cout << "Enter base and exponent: ";
    cin >> base >> exponent;

    cout << "Result: " << power(base, exponent) << endl;
    getch();
    return 0;
}

/*
Output

Run 1
Enter base and exponent: 2 10
Result: 1024

Run 2
Enter base and exponent: 1.5 3
Result: 3.375
*/
