#include <iostream.h>
#include <iomanip.h>
#include <conio.h>

int main()
{
    clrscr();
    const char *item[] = {"Tea", "Rice", "Notebook"};
    double price[] = {45, 120.5, 8.255};
    int i;

    // setw counts only for the next value
    cout << setiosflags(ios::fixed | ios::showpoint)
         << setprecision(2);
    for (i = 0; i < 3; i++)
    {
        cout << setiosflags(ios::left) << setw(12) << item[i]
             << resetiosflags(ios::left) << setw(8)
             << price[i] << endl;
    }

    cout << endl << setfill('.');
    for (i = 0; i < 3; i++)
    {
        cout << setiosflags(ios::left) << setw(12) << item[i]
             << resetiosflags(ios::left) << setw(8)
             << price[i] << endl;
    }

    cout << endl << "255 in hex: " << hex << 255 << endl;
    cout << "255 in octal: " << oct << 255 << endl;
    cout << "255 again: " << dec << 255 << endl;
    cout << "Bill 42: " << setfill('0') << setw(6) << 42 << endl;
    getch();
    return 0;
}

/*
Output

Tea            45.00
Rice          120.50
Notebook        8.26

Tea............45.00
Rice..........120.50
Notebook........8.26

255 in hex: ff
255 in octal: 377
255 again: 255
Bill 42: 000042
*/
