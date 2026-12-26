#include <iostream.h>
#include <conio.h>

void swapValues(int *first, int *second)
{
    int old = *first;
    *first = *second;
    *second = old;
}

int main()
{
    clrscr();
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    swapValues(&a, &b);
    cout << "After swapping: " << a << " and " << b << endl;
    getch();
    return 0;
}

/*
Output

Enter two numbers: 5 8
After swapping: 8 and 5
*/
