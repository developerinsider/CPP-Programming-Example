#include <iostream.h>
#include <conio.h>

class Point
{
private:
    int x, y;

public:
    Point(int newX, int newY)
    {
        x = newX;
        y = newY;
    }

    Point operator+(const Point &other) const
    {
        return Point(x + other.x, y + other.y);
    }

    friend ostream &operator<<(ostream &out, const Point &p);
};

ostream &operator<<(ostream &out, const Point &p)
{
    out << "(" << p.x << ", " << p.y << ")";
    return out;
}

int main()
{
    clrscr();
    Point a(2, 3), b(4, 1);
    Point sum = a + b;

    cout << a << " + " << b << " = " << sum << endl;
    getch();
    return 0;
}

/*
Output

(2, 3) + (4, 1) = (6, 4)
*/
