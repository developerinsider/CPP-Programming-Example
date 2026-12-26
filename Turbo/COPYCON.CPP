#include <iostream.h>
#include <conio.h>

class Score
{
private:
    int *points;

public:
    Score(int value)
    {
        points = new int;
        *points = value;
    }

    // The copy gets memory of its own
    Score(const Score &other)
    {
        points = new int;
        *points = *other.points;
    }

    ~Score()
    {
        delete points;
    }

    void set(int value)
    {
        *points = value;
    }

    int get() const
    {
        return *points;
    }
};

int main()
{
    clrscr();
    Score first(10);
    Score second = first;

    second.set(99);

    cout << "First: " << first.get() << endl;
    cout << "Second: " << second.get() << endl;
    getch();
    return 0;
}

/*
Output

First: 10
Second: 99
*/
