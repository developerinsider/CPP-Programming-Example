#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int marks[] = {72, 85, 90, 64, 80};
    int count = sizeof(marks) / sizeof(marks[0]);
    int sum = 0;

    for (int i = 0; i < count; i++)
    {
        sum += marks[i];
    }

    cout << "Number of marks: " << count << endl;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << double(sum) / count << endl;
    getch();
    return 0;
}

/*
Output

Number of marks: 5
Sum: 391
Average: 78.2
*/
