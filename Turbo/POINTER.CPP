#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int number = 42;
    int *pointer = &number;

    cout << "Value of number: " << number << endl;
    cout << "Value at the pointer: " << *pointer << endl;

    *pointer = 50;
    cout << "After *pointer = 50, number is " << number << endl;

    if (pointer == &number)
    {
        cout << "The pointer holds the address of number.";
        cout << endl;
    }
    getch();
    return 0;
}

/*
Output

Value of number: 42
Value at the pointer: 42
After *pointer = 50, number is 50
The pointer holds the address of number.
*/
