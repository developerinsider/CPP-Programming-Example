#include <iostream.h>
#include <iomanip.h>
#include <conio.h>

int main()
{
    clrscr();
    int items, quantity;
    double price, total = 0;

    cout << "How many different items? ";
    cin >> items;

    cout << setiosflags(ios::fixed | ios::showpoint);
    cout << setprecision(2);
    for (int i = 1; i <= items; i++)
    {
        cout << "Item " << i << ", price and quantity: ";
        cin >> price >> quantity;
        total += price * quantity;
        cout << "   " << setw(10) << price * quantity << endl;
    }

    cout << "Total" << setw(8) << total << endl;
    getch();
    return 0;
}

/*
Output

How many different items? 2
Item 1, price and quantity: 49.5 3
       148.50
Item 2, price and quantity: 120 1
       120.00
Total  268.50
*/
