#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int marks;

    cout << "Enter your marks (0 to 100): ";
    cin >> marks;

    if (marks < 0 || marks > 100)
    {
        cout << "Only 0 to 100 is possible." << endl;
    }
    else if (marks >= 90)
    {
        cout << "Grade A" << endl;
    }
    else if (marks >= 75)
    {
        cout << "Grade B" << endl;
    }
    else if (marks >= 60)
    {
        cout << "Grade C" << endl;
    }
    else if (marks >= 40)
    {
        cout << "Grade D" << endl;
    }
    else
    {
        cout << "Not passed" << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter your marks (0 to 100): 78
Grade B

Run 2
Enter your marks (0 to 100): 120
Only 0 to 100 is possible.
*/
