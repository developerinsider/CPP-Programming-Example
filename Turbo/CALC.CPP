#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    double a, b;
    char sign;

    cout << "Enter a calculation, for example 6 + 2: ";
    cin >> a >> sign >> b;

    switch (sign)
    {
        case '+':
            cout << "Result: " << a + b << endl;
            break;
        case '-':
            cout << "Result: " << a - b << endl;
            break;
        case '*':
            cout << "Result: " << a * b << endl;
            break;
        case '/':
            if (b == 0)
            {
                cout << "You cannot divide by 0." << endl;
            }
            else
            {
                cout << "Result: " << a / b << endl;
            }
            break;
        default:
            cout << "Use +, -, * or /." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a calculation, for example 6 + 2: 8 * 2.5
Result: 20

Run 2
Enter a calculation, for example 6 + 2: 7 / 0
You cannot divide by 0.
*/
