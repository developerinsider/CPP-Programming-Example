#include <iostream.h>
#include <conio.h>

void moveDisks(int count, char from, char to, char spare)
{
    if (count == 0)
    {
        return;
    }
    moveDisks(count - 1, from, spare, to);
    cout << "Disk " << count << ": " << from << " to " << to;
    cout << endl;
    moveDisks(count - 1, spare, to, from);
}

int main()
{
    clrscr();
    int disks;

    cout << "How many disks? ";
    cin >> disks;

    moveDisks(disks, 'A', 'C', 'B');
    getch();
    return 0;
}

/*
Output

How many disks? 3
Disk 1: A to C
Disk 2: A to B
Disk 1: C to B
Disk 3: A to C
Disk 1: B to A
Disk 2: B to C
Disk 1: A to C
*/
