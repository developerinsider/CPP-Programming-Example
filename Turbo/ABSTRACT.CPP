#include <iostream.h>
#include <conio.h>

class Shape
{
public:
    virtual ~Shape()
    {
    }

    virtual double area() const = 0;
};

class Square : public Shape
{
private:
    double side;

public:
    Square(double newSide)
    {
        side = newSide;
    }

    double area() const
    {
        return side * side;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double newRadius)
    {
        radius = newRadius;
    }

    double area() const
    {
        return 3.14 * radius * radius;
    }
};

void print(const Shape &shape)
{
    cout << "Area: " << shape.area() << endl;
}

int main()
{
    clrscr();
    Square square(4);
    Circle circle(2);

    print(square);
    print(circle);
    getch();
    return 0;
}

/*
Output

Area: 16
Area: 12.56
*/
