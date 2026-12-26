#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int numbers[] = {12, 45, 7, 45, 38};
    int count = sizeof(numbers) / sizeof(numbers[0]);

    int largest = numbers[0], second = numbers[0];
    for (int i = 1; i < count; i++)
    {
        int number = numbers[i];
        if (number > largest)
        {
            second = largest;
            largest = number;
        }
        else if (number < largest
            && (number > second || second == largest))
        {
            second = number;
        }
    }

    cout << "Largest: " << largest << endl;
    cout << "Second largest: " << second << endl;
    getch();
    return 0;
}

/*
Output

Largest: 45
Second largest: 38
*/
