#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int numbers[] = {10, 20, 30, 40, 50};
    int count = sizeof(numbers) / sizeof(numbers[0]);

    int left = 0, right = count - 1;
    while (left < right)
    {
        int old = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = old;
        left++;
        right--;
    }

    cout << "Reversed: ";
    for (int i = 0; i < count; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;
    getch();
    return 0;
}

/*
Output

Reversed: 50 40 30 20 10
*/
