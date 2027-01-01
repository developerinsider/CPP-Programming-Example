#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const char *item[] = {"Tea", "Rice", "Notebook"};
    double price[] = {45, 120.5, 8.255};
    int i;

    // setw counts only for the next value
    cout << fixed << setprecision(2);
    for (i = 0; i < 3; i++)
    {
        cout << left << setw(12) << item[i]
             << right << setw(8) << price[i] << endl;
    }

    cout << endl << setfill('.');
    for (i = 0; i < 3; i++)
    {
        cout << left << setw(12) << item[i]
             << right << setw(8) << price[i] << endl;
    }

    cout << endl << "255 in hex: " << hex << 255 << endl;
    cout << "255 in octal: " << oct << 255 << endl;
    cout << "255 again: " << dec << 255 << endl;
    cout << "Bill 42: " << setfill('0') << setw(6) << 42 << endl;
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
