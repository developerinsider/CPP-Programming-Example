#include <iostream.h>
#include <conio.h>

long gcd(long a, long b)
{
    while (b != 0)
    {
        long rest = a % b;
        a = b;
        b = rest;
    }
    return a;
}

int main()
{
    clrscr();
    long a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    long divisor = gcd(a, b);
    cout << "Greatest common divisor: " << divisor << endl;
    cout << "Least common multiple: " << a / divisor * b;
    cout << endl;
    getch();
    return 0;
}

/*
Output

Enter two numbers: 36 60
Greatest common divisor: 12
Least common multiple: 180
*/
