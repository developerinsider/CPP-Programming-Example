#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    double amount, rate, years;

    cout << "Amount, rate in percent and years: ";
    cin >> amount >> rate >> years;

    double interest = amount * rate * years / 100;
    cout << "Interest: " << interest << endl;
    cout << "Amount with interest: " << amount + interest;
    cout << endl;
    getch();
    return 0;
}

/*
Output

Amount, rate in percent and years: 5000 6.5 2
Interest: 650
Amount with interest: 5650
*/
