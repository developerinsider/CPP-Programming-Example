#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int day;

    cout << "Enter a number from 1 to 7: ";
    cin >> day;

    switch (day)
    {
        case 1: cout << "Monday" << endl; break;
        case 2: cout << "Tuesday" << endl; break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday" << endl; break;
        case 5: cout << "Friday" << endl; break;
        case 6: cout << "Saturday" << endl; break;
        case 7: cout << "Sunday" << endl; break;
        default: cout << "A week has only 7 days." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a number from 1 to 7: 3
Wednesday

Run 2
Enter a number from 1 to 7: 9
A week has only 7 days.
*/
