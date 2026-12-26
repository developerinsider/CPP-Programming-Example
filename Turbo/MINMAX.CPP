#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int numbers[50], count;

    cout << "How many numbers (1 to 50)? ";
    cin >> count;
    cout << "Enter the numbers: ";
    for (int i = 0; i < count; i++)
    {
        cin >> numbers[i];
    }

    int smallest = numbers[0], largest = numbers[0];
    for (i = 1; i < count; i++)
    {
        if (numbers[i] < smallest)
        {
            smallest = numbers[i];
        }
        if (numbers[i] > largest)
        {
            largest = numbers[i];
        }
    }

    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;
    getch();
    return 0;
}

/*
Output

How many numbers (1 to 50)? 5
Enter the numbers: 12 7 45 3 28
Smallest: 3
Largest: 45
*/
