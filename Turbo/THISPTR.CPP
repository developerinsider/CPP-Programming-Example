#include <iostream.h>
#include <conio.h>

class Counter
{
private:
    int value;

public:
    Counter()
    {
        value = 0;
    }

    Counter &add(int value)
    {
        this->value += value;
        return *this;
    }

    int get() const
    {
        return value;
    }
};

int main()
{
    clrscr();
    Counter counter;

    counter.add(5).add(3).add(10);
    cout << "The counter is at " << counter.get() << "." << endl;
    getch();
    return 0;
}

/*
Output

The counter is at 18.
*/
