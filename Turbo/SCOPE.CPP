#include <iostream.h>
#include <conio.h>

int number = 10;    // global, outside of all functions

class Clock
{
public:
    static int made;
    void show(int hours, int minutes);
};

int Clock::made = 1;

// This function belongs to the class Clock
void Clock::show(int hours, int minutes)
{
    cout << hours << ":" << minutes << endl;
}

int main()
{
    clrscr();
    int number = 20;

    cout << "number: " << number << endl;
    cout << "::number: " << ::number << endl;

    ::number = ::number + 5;
    cout << "::number + 5: " << ::number << endl;
    cout << "number is still " << number << endl;

    Clock wall;
    cout << "Time: ";
    wall.show(10, 45);
    cout << "Clock::made: " << Clock::made << endl;
    getch();
    return 0;
}

/*
Output

number: 20
::number: 10
::number + 5: 15
number is still 20
Time: 10:45
Clock::made: 1
*/
