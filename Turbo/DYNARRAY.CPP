#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int count;
    long sum = 0;

    cout << "How many numbers? ";
    cin >> count;

    int *numbers = new int[count];

    cout << "Enter the numbers: ";
    for (int i = 0; i < count; i++)
    {
        cin >> numbers[i];
        sum += numbers[i];
    }

    cout << "Backwards: ";
    for (int k = count - 1; k >= 0; k--)
    {
        cout << numbers[k] << " ";
    }
    cout << endl << "Sum: " << sum << endl;

    delete[] numbers;
    getch();
    return 0;
}

/*
Output

How many numbers? 4
Enter the numbers: 10 20 30 45
Backwards: 45 30 20 10
Sum: 105
*/
