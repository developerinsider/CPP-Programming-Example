#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    int count;
    long current = 0, next = 1;

    cout << "How many numbers? ";
    cin >> count;

    for (int i = 0; i < count; i++)
    {
        cout << current << " ";
        long sum = current + next;
        current = next;
        next = sum;
    }
    cout << endl;
    getch();
    return 0;
}

/*
Output

How many numbers? 10
0 1 1 2 3 5 8 13 21 34
*/
