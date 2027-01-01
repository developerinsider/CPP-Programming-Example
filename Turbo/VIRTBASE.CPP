#include <iostream.h>
#include <conio.h>

class Device
{
public:
    int number;

    Device()
    {
        number = 100;
        cout << "A device is made." << endl;
    }
};

// "virtual" means: share one Device with the others
class Printer : virtual public Device
{
public:
    void print()
    {
        cout << "Device " << number << " prints." << endl;
    }
};

class Scanner : virtual public Device
{
public:
    void scan()
    {
        cout << "Device " << number << " scans." << endl;
    }
};

class Copier : public Printer, public Scanner
{
};

int main()
{
    clrscr();
    Copier office;

    office.print();
    office.number = 205;    // clear, because there is only one
    office.scan();
    office.print();
    getch();
    return 0;
}

/*
Output

A device is made.
Device 100 prints.
Device 205 scans.
Device 205 prints.
*/
