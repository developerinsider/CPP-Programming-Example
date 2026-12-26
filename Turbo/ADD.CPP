#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int first, second;

    cout << "Enter two numbers: ";
    cin >> first >> second;

    int sum = first + second;
    cout << first << " + " << second << " = " << sum << endl;
    getch();
    return 0;
}

/*
Output

Enter two numbers: 12 30
12 + 30 = 42
*/
