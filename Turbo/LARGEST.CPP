#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    int largest = a;
    if (b > largest)
    {
        largest = b;
    }
    if (c > largest)
    {
        largest = c;
    }

    cout << "The largest number is " << largest << "." << endl;
    getch();
    return 0;
}

/*
Output

Enter three numbers: 14 52 33
The largest number is 52.
*/
