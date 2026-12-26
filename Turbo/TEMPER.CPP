#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    double celsius;

    cout << "Temperature in Celsius: ";
    cin >> celsius;

    double fahrenheit = celsius * 9 / 5 + 32;
    cout << celsius << " C = " << fahrenheit << " F" << endl;
    getch();
    return 0;
}

/*
Output

Temperature in Celsius: 25
25 C = 77 F
*/
